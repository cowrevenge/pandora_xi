/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024fe10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarFadeUpdate_1024fe10.h"
#include "SqsnScene_SetItemFloat14_wrapper_10271bf0.h"
#include "StAvatar_Unload_1024d630.h"

uint32_t StAvatarFadeUpdate(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d5;
    double d7;
    double d8;
    double d9;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t4;
    uint32_t t6;
    if ((int32_t)arg_0x8 > 55000)
    {
        arg_0x8 = (uint32_t)(0xc350u);
    }
    t1 = arg_0x4;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x1033cd68u))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (116))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (112)));
    arg_0x8 = xi_as_u32((float)((float)d2));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (116));
    t4 = arg_0x8;
    d5 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, t1) + (112), (uint32_t)(t4));
    if (d3 != d5)
    {
        eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d5, (*pnx_top), 0u, in_fswx);
        esi = t1;
        goto L_1024fe5a;
    }
    eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d5, (*pnx_top), 0u, in_fswx);
    esi = t1;
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t6));
    edx = in_edx;
L_1024feaf: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0xfffffff7u;
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t15));
    if ((t16 & 0x40u) == 0u)
    {
        eax = (eax & 0xffffff00u) | (t16 & 0xf7u);
    }
    else
    {
        ecx = t15;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t17 = StAvatar_Unload(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
L_1024fec5: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
    arg_0x8 = (uint32_t)(t19);
    arg_0x4 = (uint32_t)(0xffffffffu);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    SqsnScene_SetItemFloat14_wrapper(XI_CAST(unsigned char *, t19), pnx_esp, arg_0x4, arg_0x8, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
    return 0u;
L_1024fe5a: ;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116));
    if (!(d7 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1024fe80;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d8 = (double)arg_0x8;
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (108));
    if (!(d8 <= d9))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx);
        goto L_1024fe80;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx);
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t10));
    edx = t10;
L_1024fea8: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (116), (uint32_t)(0u));
    goto L_1024feaf;
L_1024fe80: ;
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116));
    if ((xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = in_edx;
        goto L_1024fec5;
    }
    eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d12 = (double)arg_0x8;
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (108));
    if ((xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = in_edx;
        goto L_1024fec5;
    }
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t14));
    eax = t14;
    edx = in_edx;
    goto L_1024fea8;
}
