/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024fe10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarFadeUpdate_1024fe10.h"
#include "SqsnScene_SetItemFloat14_wrapper_10271bf0.h"
#include "StAvatar_Unload_1024d630.h"

uintptr_t StAvatarFadeUpdate(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d5;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1024fe10_6 *t1;
    uintptr_t t10;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t4;
    void *t6;
    if (((int32_t)arg_0x8) > 55000)
    {
        arg_0x8 = 0xc350u;
    }
    t1 = ((struct o_1024fe10_6 *)arg_0x4);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)g_1033cd68)) * ((double)((struct o_1024fe10_6 *)arg_0x4)->f_74)) + ((double)(*(float *)((unsigned char *)((struct o_1024fe10_6 *)arg_0x4) + XI_BY(0x70, 0x78)))));
    arg_0x8 = xi_as_u32((float)((float)d2));
    d3 = (double)t1->f_74;
    t4 = arg_0x8;
    d5 = (double)g_103295d8;
    t1->f_70 = (void *)t4;
    if (d3 != d5)
    {
        eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
        esi = (uintptr_t)t1;
        goto L_1024fe5a;
    }
    eax = ((uint32_t)t4 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
    esi = (uintptr_t)t1;
    t6 = ((struct o_1024fe10_6 *)esi)->f_54;
    ((struct o_1024fe10_6 *)esi)->f_70 = t6;
    edx = in_edx;
L_1024feaf:;
    t15 = ((struct o_1024fe10_v22 *)esi)->f_0 & 0xfffffff7u;
    t16 = ((struct o_1024fe10_v22 *)esi)->f_0;
    ((struct o_1024fe10_v22 *)esi)->f_0 = t15;
    if ((t16 & 0x40u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (t16 & 0xf7u);
    }
    else
    {
        ecx = t15;
        *out_edx = edx;
        t17 = (XI_AT(-12) StAvatar_Unload(0u, ((void *)(*out_ecx)), (struct o_1024d630_2 *)((struct o_1024fe10_v22 *)esi), reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_1024d630_10 *)reg_edi, (struct o_1024d630_11 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
L_1024fec5:;
    t19 = ((struct o_1024fe10_v22 *)esi)->f_70;
    arg_0x8 = t19;
    arg_0x4 = 0xffffffffu;
    *out_edx = edx;
    SqsnScene_SetItemFloat14_wrapper((void *)t19, (uint32_t)arg_0x4, arg_0x8, out_edx);
    return reg_eax;
L_1024fe5a:;
    d7 = (double)((struct o_1024fe10_6 *)esi)->f_74;
    if (!(d7 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1024fe80;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    d8 = (double)xi_as_f32((uint32_t)arg_0x8);
    d9 = (double)(*(float *)&((struct o_1024fe10_6 *)esi)->f_6c);
    if (!(d8 <= d9))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1024fe80;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, (uint32_t)in_fswx));
    t10 = ((struct o_1024fe10_6 *)esi)->f_6c;
    ((struct o_1024fe10_6 *)esi)->f_70 = (void *)t10;
    edx = t10;
L_1024fea8:;
    *(uint32_t *)&((struct o_1024fe10_6 *)esi)->f_74 = 0u;
    goto L_1024feaf;
L_1024fe80:;
    d11 = (double)((struct o_1024fe10_6 *)esi)->f_74;
    if ((xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = in_edx;
        goto L_1024fec5;
    }
    eax = xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d12 = (double)xi_as_f32((uint32_t)arg_0x8);
    d13 = (double)(*(float *)&((struct o_1024fe10_6 *)esi)->f_6c);
    if ((xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        edx = in_edx;
        goto L_1024fec5;
    }
    t14 = ((struct o_1024fe10_6 *)esi)->f_6c;
    ((struct o_1024fe10_6 *)esi)->f_70 = (void *)t14;
    eax = t14;
    edx = in_edx;
    goto L_1024fea8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarFadeUpdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a5) StAvatarFadeUpdate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
