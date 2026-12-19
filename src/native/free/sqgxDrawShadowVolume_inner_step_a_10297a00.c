/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxDrawShadowVolume_inner_step_a_10297a00.h"
#include "sqgxDrawShadowVolume_do_sq_vec3_copy_10297550.h"

void sqgxDrawShadowVolume_inner_step_a(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x10297a1du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10297a1d;
    case 0x10297a49u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a49;
    case 0x10297a4du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a4d;
    case 0x10297a55u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a55;
    case 0x10297a60u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a60;
    case 0x10297a63u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a63;
    case 0x10297a6bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a6b;
    case 0x10297a76u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a76;
    case 0x10297a79u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a79;
    case 0x10297a81u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a81;
    case 0x10297a8cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a8c;
    case 0x10297a8fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a8f;
    case 0x10297a99u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297a99;
    case 0x10297ab3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297ab3;
    case 0x10297abbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297abb;
    case 0x10297ad3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297ad3;
    case 0x10297b06u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297b06;
    case 0x10297b1eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10297b1e;
    case 0x10297b22u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10297b22;
    default: break;
    }
E_10297a00:
    q1 = (int64_t)cow_muls(0x55555556u, arg_0x4);
    if ((int32_t)(cow_qhi(q1) + (cow_qhi(q1) >> 0x1fu)) > 0)
    {
        edx = cow_qhi(q1) + (cow_qhi(q1) >> 0x1fu);
E_10297a1d:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
        arg_0x4 = (uint32_t)(edx);
        ebp = arg6 + arg2 * 0xcu + 8u;
        esi = arg5 + arg3 * 4u + 4u;
        edi = arg7 + arg2 * 4u;
L_10297a4d: ;
E_10297a4d:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-8)) != 0xffffffffu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-8));
E_10297a60:
            edx = xi_ld32(XI_PTR(unsigned char *, arg7 + eax * 4u));
        }
        else
        {
E_10297a55:
            edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u;
        }
E_10297a63:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) != 0xffffffffu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
E_10297a76:
            ecx = xi_ld32(XI_PTR(unsigned char *, arg7 + eax * 4u));
        }
        else
        {
E_10297a6b:
            ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u;
        }
E_10297a79:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0xffffffffu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_10297a8c:
            eax = xi_ld32(XI_PTR(unsigned char *, arg7 + eax * 4u));
        }
        else
        {
E_10297a81:
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u;
        }
E_10297a8f:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u)
        {
            loc_4 = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            goto L_10297ab3;
        }
        loc_4 = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_10297a99:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
        ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_10297ad3: ;
E_10297ad3:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_4));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg10));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg8));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-52)));
        (sqgxDrawShadowVolume_do_sq_vec3_copy(arg4, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), arg8, arg9, arg10, edi, esi, arg9, arg10, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
L_10297b06: ;
E_10297b06:
        t4 = arg_0x4 - 1u;
        t5 = arg_0x4;
        arg_0x4 = (uint32_t)(t4);
        if (t5 != 1u)
        {
            ebp = ebp + 0xcu;
            esi = esi + 0xcu;
            edi = edi + 4u;
            goto L_10297a49;
        }
E_10297b1e: ;
    }
E_10297b22:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10297a49: ;
E_10297a49:
    goto L_10297a4d;
L_10297ab3: ;
E_10297ab3:
    if (arg11 != 0u) goto L_10297b06;
E_10297abb:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
    goto L_10297ad3;
}
