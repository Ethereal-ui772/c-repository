#include<stdio.h>
#include<math.h>
#include<windows.h>

double sigmoid(double x)//sigmoid函数
{
    return 1.0 / (1.0 + exp(-x));
}

double sigmoid_derivative(double h)//sigmoid函数的导数
{
    return h * (1.0 - h);
}


int main()
{
    SetConsoleOutputCP(65001);//中文编码
    
    double x = 1.0;
    double y_true = 1.0;//标本
    double w1 = 1.0, b1 = 0.0;//输入层向隐藏层的权重和偏置
    double w2 = 1.0, b2 = 0.0;//隐藏层向输出层的权重和偏置
    double lr = 0.1;//初始学习率
    int epoch = 0;//循环次数

    printf("开始训练...\n");
    printf("Epoch | 预测值  | 损失(Loss) | 当前学习率\n");
    printf("----------------------------------------\n");
     
    for (epoch = 1;epoch <= 200;epoch++)
    {
        //正向传播
        double z1 = w1 * x + b1;
        double h = sigmoid(z1);//激活函数
        double y_pred = w2 * h + b2;
        double loss = 0.5 * pow(y_pred - y_true, 2.0);//pow是取幂指数 返回类型是double

        //反向传播
        double d_loss_y = y_pred - y_true;//对loss求导数
        double dw2 = d_loss_y * h;//w2的梯度 本质是损失函数对w2的偏导数
        double db2 = d_loss_y * 1.0;
        double dh = d_loss_y * w2;
        double dz1 = dh * sigmoid_derivative(h);
        double dw1 = dz1 * x;
        double db1 = dz1 * 1.0;

        //更新参数
        w2 = w2 - lr * dw2;
        b2 = b2 - lr * db2;
        w1 = w1 - lr * dw1;
        b1 = b1 - lr * db1;

        //动态学习率
        if (epoch % 20 == 0) 
        {
            lr = lr * 0.9;
        }

        if (epoch == 1 || epoch % 20 == 0)//打印学习过程
        {
            printf("%3d   | %.10f | %.10f | %.10f\n", epoch, y_pred, loss, lr);
        }
    
    }

    printf("\n训练结束！\n");
    printf("最终预测值: %.5f (真实值: %.1f)\n", w2 * sigmoid(w1 * x + b1) + b2, y_true);

	return 0;
}