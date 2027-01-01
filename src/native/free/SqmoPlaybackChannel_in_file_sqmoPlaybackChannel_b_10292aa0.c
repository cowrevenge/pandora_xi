/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b_10292aa0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_1027d1f0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoKeyChannel_Sample_10292dd0.h"

uint32_t SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_b(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u));
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_10292b62;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x24u));
    esi = arg_0x4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
        goto L_10292b62;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); t1 = SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg2, (*out_ebx), (*out_edi), (*out_esi), in_fswx, arg2, (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), arg2, eax, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    d3 = (double)xi_as_f32(arg2);
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x58u));
    if (!(d3 < d4))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx);
        edx = t2;
        ebx = t1;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx);
        edx = t2;
        ebx = t1;
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    }
    t5 = (uint8_t)arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi + 0x58u), (uint32_t)(arg2));
    if ((uint8_t)t5 == 0u) goto L_10292b54;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)) == 0u) goto L_10292b54;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (ebx != 0u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx + 1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        *out_edx = ebx + 1u;
        t9 = sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, arg2), ebx + 1u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t12 = sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, t10), ebx, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t12;
        edi = t9;
    }
    else
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        *out_edx = edx;
        sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, arg2), ebx, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t8 = sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, t6), 1u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x3cu));
        edi = t8;
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x4cu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t16));
    (SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step(t15, t14, t13, t16, eax, edi, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), xi_as_f32(t15), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return xi_ld32(XI_PTR(unsigned char *, esi + 0x40u));
L_10292b54: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    t17 = sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, arg2), ebx, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    return t17;
L_10292b62: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x21du));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bb254u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103bb254u)); t18 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bb404u));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103bb404u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    return 0u;
}
