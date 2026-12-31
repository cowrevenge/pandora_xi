/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010700 */
#define XI_TYPED
#include "App_Constructor_10010700.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_set_identity_100279b0.h"

uintptr_t App_Constructor(struct o_10010700_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    (MathVector_ReturnThis((uintptr_t)(&self->p_54), &pnx_callee_eax), 0u);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    (MathVector_ReturnThis((uintptr_t)(&self->p_94), &pnx_callee_eax), 0u);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    (MathVector_ReturnThis((uintptr_t)(&self->p_d4), &pnx_callee_eax), 0u);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    (MathVector_ReturnThis((uintptr_t)(&self->p_114), &pnx_callee_eax), 0u);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    (MathVector_ReturnThis((uintptr_t)(&self->p_154), &pnx_callee_eax), 0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    (MathVector_ReturnThis((uintptr_t)(&self->p_194), &pnx_callee_eax), 0u);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    (MathVector_ReturnThis((uintptr_t)(&self->p_1d4), &pnx_callee_eax), 0u);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    (MathVector_ReturnThis((uintptr_t)(&self->p_214), &pnx_callee_eax), 0u);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    (MathVector_ReturnThis((uintptr_t)(&self->p_254), &pnx_callee_eax), 0u);
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    (MathVector_ReturnThis((uintptr_t)(&self->p_294), &pnx_callee_eax), 0u);
    t10 = (uint32_t)(*out_edx);
    self->f_0 = (void *)c_10329c14;
    self->f_b = (uint8_t)1u;
    self->f_4 = (uint16_t)0u;
    self->f_6 = (uint16_t)0u;
    self->f_1c = 0;
    self->f_2c = 0xbf800000u;
    self->f_28 = 0x3f800000u;
    self->f_30 = 2u;
    self->f_34 = 0u;
    self->f_38 = 0u;
    self->f_3c = 0u;
    self->f_20 = 0;
    self->f_8 = (uint8_t)1u;
    self->f_9 = (uint8_t)0u;
    self->f_a = (uint8_t)1u;
    self->f_40 = 0xffffffffu;
    self->f_44 = 0u;
    self->f_48 = 0u;
    self->f_4c = 0u;
    t11 = g_10456a98.f_0_1;
    g_1047b970 = 0u;
    g_1047b974 = 0;
    g_1045b774 = 0;
    g_1047d140 = 0u;
    g_1047d128 = 0u;
    g_1047bffc = 0u;
    *((struct o_1019cff0_v83 ***)&g_104e1958.a_0[0].f_29c) = 0;
    g_10578158 = 0;
    g_1057815c = 0;
    g_10578160 = 0;
    g_1045690c = 0;
    g_1047d688 = 0;
    g_1047d68c = 0;
    g_10456c0c = 0;
    *(&g_10456d17.f_1) = 0;
    self->f_b = (uint8_t)((uint8_t)t11);
    self->f_50 = 0u;
    g_10456920 = 0u;
    g_10456924[0] = 0u;
    g_10456928 = 0u;
    g_10456910.f_0 = 0;
    g_10456914 = 0;
    g_10456918.f_0 = 0;
    g_1045691c = 0;
    g_1045692c = 0u;
    g_10456930[0] = 0u;
    g_10456934 = 0u;
    g_10456938.f_0 = 0;
    g_1045693c = 0;
    g_10456940.f_0 = 0;
    g_10456944 = 0;
    ((struct o_10350174 *)&g_1034f7e0.f_994)->f_0_1 = (uint8_t)0x80u;
    self->f_2e4 = 0x3f800000u;
    self->f_2e8 = 0x3f4a7efau;
    self->f_2ec = 0x3f800000u;
    self->f_2f0 = 0x3f800000u;
    (matrix44_set_identity((struct o_100279b0_0 *)(&g_104568a8)), 0u);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_Constructor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)App_Constructor((struct o_10010700_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
