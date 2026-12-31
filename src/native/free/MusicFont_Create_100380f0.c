/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100380f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MusicFont_Create_100380f0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t MusicFont_Create(uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d11;
    double d17;
    uint32_t eax = 0u;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10463938u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10463938u));
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        goto L_100381c6;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x40u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x40u, 4u, ebx, edi, esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
        eax = t3;
        edx = t4;
        ebx = in_ebx;
        edi = in_edi;
        goto L_100381c6;
    }
    eax = t3;
    edx = t4;
    esi = t1;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    pnx_esp = pnx_sp0_src - 0x4u;
    CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032a9bcu));
    t5 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    XI_GLOBAL(uint32_t, 0x10463938u) = (uint32_t)(esi);
;
    t6 = ((arg1 & 0xff00u) | arg1 << 0x10u) << 8u | (uint8_t)(arg1 >> 0x10u) << 8u | arg1 >> 0x18u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (262152))) + (0));
    t8 = SqsSePlay(XI_CAST(unsigned char *, t7), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x3du, t6, 0u, ebx, edi, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t8) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        ecx = t9;
        edx = t10;
        goto L_100381b6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    ecx = t9;
    edx = t10;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100381b6;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10351710u)) * (double)arg_0x8) * (double)(XI_GLOBAL(float, 0x1032a34cu)));
    xi_fpush(pnx_st, pnx_top, d11);
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x40u));
    *out_edx = t13;
    t14 = SoundVolume_SetVolumeScalar(XI_CAST(unsigned char *, edi), t12, t12, 0x40u, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    t18 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0x42f00000u));
    xi_st8(XI_PTR(unsigned char *, esi) + (60), (uint8_t)((uint8_t)arg3));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = t18;
    *out_edx = t16;
    xi_fpush(pnx_st, pnx_top, d17);
    return (uint32_t)(eax);
L_100381b6: ;
    t19 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (60), (uint8_t)((uint8_t)arg3));
    ebx = xi_ld32(pnx_sp0 + (-8));
    edi = t19;
L_100381c6: ;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_edx = edx;
    return (uint32_t)(eax);
}
