extern "C" int D_0045CA48;

extern "C" void AddVisualScore_0041bde0(void*, int, int, int);

extern "C" void AddVisualScoreFromTable_0041be80(void** param_1, int param_2, int param_3)
{
    AddVisualScore_0041bde0(param_1, ((int (*)[2])&D_0045CA48)[((int*)param_1)[2] * 3][0], param_2, param_3);
}
