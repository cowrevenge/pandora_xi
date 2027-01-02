/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf4d0 */
#define XI_TYPED
#include "atrac3_dec_read_mantissas_102cf4d0.h"
#include "atrac3_dec_peek_bits_102cf280.h"

void atrac3_dec_read_mantissas(struct o_10023290_v4 *arg5, uint32_t arg6, struct o_102cf4d0_2 *arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    double d10;
    double d12;
    double d14;
    double d16;
    double d18;
    double d20;
    double d21;
    double d27;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t15;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    float *t22;
    struct o_102cf4d0_v149 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t3;
    uint8_t *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = ((struct o_102cf4d0_6 *)arg_0x8)->a_0[(int32_t)((uint32_t)arg_0xc)];
    t2 = (uint32_t)arg_0xc;
    t3 = ((struct o_102cf4d0_6 *)arg_0x8)->a_38[(int32_t)((uint32_t)arg_0xc)];
    t4 = ((struct o_102cf4d0_6 *)arg_0x8)->a_1c[(int32_t)((uint32_t)arg_0xc)];
    arg_0xc = t1;
    if (t2 != 0u)
    {
        eax = t2;
        ebx = (uint32_t)((int8_t)t3);
        ebp = (uintptr_t)t4;
        edi = arg1->f_40;
        loc_4 = (uint32_t)((int8_t)t3);
        goto L_102cf681;
    }
    eax = t2;
    ebx = (uint32_t)((int8_t)t3);
    ebp = (uintptr_t)t4;
    edi = arg1->f_40;
    loc_4 = (uint32_t)((int8_t)t3);
    t5 = 0xffffffffu >> (ebx & 0x1fu);
    arg_0x8 = t5;
    eax = (uintptr_t)arg5;
L_102cf50f:;
    t6 = (((((arg1->f_3c->a_0[(int32_t)((uint32_t)(((int32_t)edi) >> 3u))] << 8u) | arg1->f_3c->a_1[(int32_t)((uint32_t)(((int32_t)edi) >> 3u))]) << 8u) | arg1->f_3c->a_2[(int32_t)((uint32_t)(((int32_t)edi) >> 3u))]) << 8u) | arg1->f_3c->a_3[(int32_t)((uint32_t)(((int32_t)edi) >> 3u))];
    if (((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)t6) >> ((((ebx - (edi & 7u)) & 0x1fu) < 0x20u) ? ((ebx - (edi & 7u)) & 0x1fu) : 0x1fu))) & ((uint32_t)arg_0x8))]) < 0)
    {
        goto L_102cf6db;
    }
    ecx = ebx - (edi & 7u);
    edx = t6;
    esi = (uint32_t)((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)t6) >> ((((ebx - (edi & 7u)) & 0x1fu) < 0x20u) ? ((ebx - (edi & 7u)) & 0x1fu) : 0x1fu))) & ((uint32_t)arg_0x8))]);
    t7 = *(uint8_t *)(esi + arg_0xc);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344120[(int32_t)((uint32_t)esi)])) + ((double)((struct o_102cf4d0_v46 *)eax)->f_0));
    ((struct o_102cf4d0_v46 *)eax)->f_0 = (float)((float)d8);
    t9 = (uint32_t)arg_0x8;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344124[(int32_t)((uint32_t)esi)])) + ((double)((struct o_102cf4d0_v46 *)eax)->f_4));
    ((struct o_102cf4d0_v46 *)eax)->f_4 = (float)((float)d10);
    if (((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)((uint32_t)edx)) >> ((((ecx - ((uint32_t)((int8_t)t7))) & 0x1fu) < 0x20u) ? ((ecx - ((uint32_t)((int8_t)t7))) & 0x1fu) : 0x1fu))) & t9)]) < 0)
    {
        goto L_102cf6db;
    }
    eax = (uintptr_t)(&((struct o_102cf4d0_v46 *)eax)->p_8);
    esi = (uint32_t)((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)((uint32_t)edx)) >> ((((ecx - ((uint32_t)((int8_t)t7))) & 0x1fu) < 0x20u) ? ((ecx - ((uint32_t)((int8_t)t7))) & 0x1fu) : 0x1fu))) & t9)]);
    ecx = ecx - ((uint32_t)((int8_t)t7));
    t11 = *(uint8_t *)(esi + arg_0xc);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344120[(int32_t)((uint32_t)esi)])) + ((double)((struct o_102cf4d0_v72 *)eax)->f_0));
    ((struct o_102cf4d0_v72 *)eax)->f_0 = (float)((float)d12);
    t13 = (uint32_t)arg_0x8;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344124[(int32_t)((uint32_t)esi)])) + ((double)((struct o_102cf4d0_v72 *)eax)->f_4));
    ((struct o_102cf4d0_v72 *)eax)->f_4 = (float)((float)d14);
    if (((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)((uint32_t)edx)) >> ((((ecx - ((uint32_t)((int8_t)t11))) & 0x1fu) < 0x20u) ? ((ecx - ((uint32_t)((int8_t)t11))) & 0x1fu) : 0x1fu))) & t13)]) < 0)
    {
        goto L_102cf6db;
    }
    eax = (uintptr_t)(&((struct o_102cf4d0_v72 *)eax)->p_8);
    esi = (uint32_t)((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)((uint32_t)edx)) >> ((((ecx - ((uint32_t)((int8_t)t11))) & 0x1fu) < 0x20u) ? ((ecx - ((uint32_t)((int8_t)t11))) & 0x1fu) : 0x1fu))) & t13)]);
    ecx = ecx - ((uint32_t)((int8_t)t11));
    t15 = *(uint8_t *)(esi + arg_0xc);
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344120[(int32_t)((uint32_t)esi)])) + ((double)((struct o_102cf4d0_v98 *)eax)->f_0));
    ((struct o_102cf4d0_v98 *)eax)->f_0 = (float)((float)d16);
    t17 = (uint32_t)arg_0x8;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344124[(int32_t)((uint32_t)esi)])) + ((double)((struct o_102cf4d0_v98 *)eax)->f_4));
    ((struct o_102cf4d0_v98 *)eax)->f_4 = (float)((float)d18);
    if (((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)((uint32_t)edx)) >> ((((ecx - ((uint32_t)((int8_t)t15))) & 0x1fu) < 0x20u) ? ((ecx - ((uint32_t)((int8_t)t15))) & 0x1fu) : 0x1fu))) & t17)]) < 0)
    {
        goto L_102cf6db;
    }
    eax = (uintptr_t)(&((struct o_102cf4d0_v98 *)eax)->p_8);
    edx = (uint32_t)((int8_t)((uint8_t *)ebp)[(int32_t)(((uint32_t)(((int32_t)((uint32_t)edx)) >> ((((ecx - ((uint32_t)((int8_t)t15))) & 0x1fu) < 0x20u) ? ((ecx - ((uint32_t)((int8_t)t15))) & 0x1fu) : 0x1fu))) & t17)]);
    ecx = ecx - ((uint32_t)((int8_t)t15));
    t19 = *(uint8_t *)(edx + arg_0xc);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344120[(int32_t)((uint32_t)edx)])) + ((double)((struct o_102cf4d0_v124 *)eax)->f_0));
    ((struct o_102cf4d0_v124 *)eax)->f_0 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_10344124[(int32_t)((uint32_t)edx)])) + ((double)((struct o_102cf4d0_v124 *)eax)->f_4));
    ((struct o_102cf4d0_v124 *)eax)->f_4 = (float)((float)d21);
    if ((uintptr_t)(&((struct o_102cf4d0_v124 *)eax)->p_8) < arg6)
    {
        eax = (uintptr_t)(&((struct o_102cf4d0_v124 *)eax)->p_8);
        ebx = loc_4;
        edi = ((loc_4 + ((uint32_t)((int8_t)t19))) + (edi & 0xfffffff8u)) - ecx;
        goto L_102cf50f;
    }
    edi = ((loc_4 + ((uint32_t)((int8_t)t19))) + (edi & 0xfffffff8u)) - ecx;
    arg1->f_40 = edi;
    return;
L_102cf681:;
    t22 = g_10344350[(int32_t)((uint32_t)eax)];
    arg_0x8 = (uintptr_t)t22;
    edx = (uintptr_t)t22;
    esi = (uintptr_t)arg5;
L_102cf690:;
    t23 = arg1->f_3c;
    *out_eax = (uintptr_t)arg1;
    t24 = (atrac3_dec_peek_bits((struct o_102ca960_2 *)t23, edi, ebx, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    if (((int8_t)(*(uint8_t *)(ebp + t24))) < 0)
    {
        goto L_102cf6db;
    }
    eax = (uint32_t)((int8_t)(*(uint8_t *)(ebp + t24)));
    t25 = (uintptr_t)((float *)arg_0x8);
    t26 = *(uint8_t *)(eax + arg_0xc);
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)((float *)arg_0x8)[(int32_t)((uint32_t)eax)])) + ((double)(*((float *)esi))));
    *((float *)esi) = (float)((float)d27);
    if ((uintptr_t)(((float *)esi) + (1)) < arg6)
    {
        edx = t25;
        esi = (uintptr_t)(((float *)esi) + (1));
        edi = edi + ((uint32_t)((int8_t)t26));
        goto L_102cf690;
    }
    edi = edi + ((uint32_t)((int8_t)t26));
    arg1->f_40 = edi;
    return;
L_102cf6db:;
    t28 = arg1->f_44 | 2u;
    arg1->f_44 = t28;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_read_mantissas(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) atrac3_dec_read_mantissas((struct o_10023290_v4 *)(uintptr_t)(a0), (a1), (struct o_102cf4d0_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12))
