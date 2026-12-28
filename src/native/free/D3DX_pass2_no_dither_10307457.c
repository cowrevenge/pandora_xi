/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307457.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_pass2_no_dither_10307457.h"
#include "D3DX_fill_inverse_cmap_10307387.h"

uint32_t D3DX_pass2_no_dither(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1030747du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1030747d;
    case 0x10307491u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10307491;
    case 0x103074a0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103074a0;
    case 0x103074a3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103074a3;
    case 0x103074ceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103074ce;
    case 0x103074dbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103074db;
    case 0x103074ecu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103074ec;
    case 0x103074f2u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103074f2;
    case 0x103074fbu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_103074fb;
    case 0x103074feu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_103074fe;
    default: break;
    }
E_10307457:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (24));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    if ((int32_t)arg_0x10 <= 0)
    {
        eax = arg1;
        edx = arg_0x10;
    }
    else
    {
        ecx = t2;
        edx = arg_0x10;
        loc_14 = t1;
        loc_18 = t2;
E_1030747d:
        loc_8 = arg3;
        loc_10 = edx;
L_10307491: ;
E_10307491:
        t3 = xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2 + loc_8 - arg3));
        arg_0x10 = (uint32_t)(t3);
        if (ecx == 0u)
        {
            edx = t3;
        }
        else
        {
            esi = t4;
E_103074a0:
            loc_c = ecx;
L_103074a3: ;
E_103074a3:
            t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) >> 2u;
            if (xi_ld16(XI_PTR(unsigned char *, t5 * 0x40u + (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >> 3u) * 2u + xi_ld32(XI_PTR(unsigned char *, loc_14 + (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> 3u) * 4u)))) != 0u)
            {
                eax = t5;
                edx = xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >> 3u;
                edi = t5 * 0x40u + (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >> 3u) * 2u + xi_ld32(XI_PTR(unsigned char *, loc_14 + (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> 3u) * 4u));
                esi = esi + 3u;
            }
            else
            {
                eax = t5;
                ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> 3u;
                edx = xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >> 3u;
                edi = t5 * 0x40u + (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >> 3u) * 2u + xi_ld32(XI_PTR(unsigned char *, loc_14 + (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> 3u) * 4u));
                esi = esi + 3u;
E_103074ce:
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t6 = D3DX_fill_inverse_cmap(0u, arg1, ecx, edx, edi, esi, eax, in_ebx, edi, esi, (pnx_esp - 0x18u), arg1, ecx, edx, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
E_103074db:
            t8 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            t9 = arg_0x10;
            arg_0x10 = (uint32_t)(t9 + 1u);
            xi_st8(XI_PTR(unsigned char *, t9) + (0), (uint8_t)((uint8_t)(t8 - 1u)));
            if (loc_c != 1u)
            {
                loc_c = loc_c - 1u;
                goto L_103074a3;
            }
E_103074ec:
            ecx = loc_18;
        }
E_103074f2:
        if (loc_10 != 1u)
        {
            loc_8 = loc_8 + 4u;
            loc_10 = loc_10 - 1u;
            goto L_10307491;
        }
E_103074fb:
        eax = arg2 - arg3;
    }
E_103074fe:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(eax);
}
