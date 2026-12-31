/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10255de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_std_do_std_Xran_c_10255de0.h"
#include "Allocator_Generic_10311bfb.h"
#include "std_do_std_Xran_c_10255f70.h"

void game_do_std_do_std_Xran_c(unsigned char *self, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    int64_t q1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 == arg2)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = arg_0xc;
        ecx = arg_0x4;
        edx = eax + 0x24u;
        esi = ecx + 0x14u;
        loc_4 = eax + 0x24u;
L_10255e03: ;
        if (eax != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (-16)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
                q1 = (int64_t)cow_muls(0x92492493u, xi_ld32(XI_PTR(unsigned char *, esi) + (-12)) - eax);
                t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(XI_PTR(unsigned char *, esi) + (-12)) - eax) >> 4u);
                edx = t2 + (t2 >> 0x1fu);
            }
            else
            {
                edx = 0u;
            }
            if ((int32_t)edx >= 0)
            {
                eax = edx;
            }
            else
            {
                eax = 0u;
            }
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = Allocator_Generic(eax * 0x1cu, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (-32), (uint32_t)(t3));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (-16)) == xi_ld32(XI_PTR(unsigned char *, esi) + (-12)))
            {
                eax = t3;
                edx = loc_4;
                edi = t3;
                goto L_10255e78;
            }
            eax = t3;
            edx = loc_4;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (-16));
            ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
            edi = t3;
L_10255e62: ;
            if (edi != 0u)
            {
                *out_edi = edi;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t4 = std_do_std_Xran_c(0u, XI_CAST(unsigned char *, edi), ebx, in_af, in_cf, in_df, ebp, ebx, edi, (*out_edx), esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
            if (ebx + 0x1cu != ebp)
            {
                ebx = ebx + 0x1cu;
                edi = edi + 0x1cu;
                goto L_10255e62;
            }
            edi = edi + 0x1cu;
L_10255e78: ;
            xi_st32(XI_PTR(unsigned char *, loc_4) + (-28), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (-24), (uint32_t)(edi));
            xi_st8(XI_PTR(unsigned char *, loc_4) + (-20), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (-4))));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                ebx = loc_4;
                eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - ecx) >> 2u);
            }
            else
            {
                ebx = loc_4;
                eax = 0u;
            }
            if ((int32_t)eax < 0)
            {
                eax = 0u;
            }
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
            t6 = Allocator_Generic(eax * 4u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(XI_PTR(unsigned char *, ebx) + (-16), (uint32_t)(t6));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
            {
                eax = t6;
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                goto L_10255ece;
            }
            eax = t6;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_10255ebc: ;
            if (eax != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
            }
            if (ecx + 4u != edx)
            {
                eax = eax + 4u;
                ecx = ecx + 4u;
                goto L_10255ebc;
            }
            eax = eax + 4u;
L_10255ece: ;
            xi_st32(XI_PTR(unsigned char *, ebx) + (-12), (uint32_t)(eax));
            xi_st32(XI_PTR(unsigned char *, ebx) + (-8), (uint32_t)(eax));
            t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (12));
            xi_st8(XI_PTR(unsigned char *, ebx) + (-4), (uint8_t)((uint8_t)t7));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                edx = (edx & 0xffffff00u) | t7;
                eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - ecx) >> 3u);
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                edx = (edx & 0xffffff00u) | t7;
                eax = 0u;
            }
            if ((int32_t)eax < 0)
            {
                eax = 0u;
            }
            *out_eax = eax << 3u;
            pnx_esp = pnx_sp0_src - 0xcu;
            t8 = Allocator_Generic(eax << 3u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t8));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == xi_ld32(XI_PTR(unsigned char *, esi) + (20)))
            {
                ecx = t8;
                goto L_10255f25;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            ecx = t8;
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
L_10255f0d: ;
            if (ecx != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t9));
            }
            if (eax + 8u != edx)
            {
                eax = eax + 8u;
                ecx = ecx + 8u;
                goto L_10255f0d;
            }
            ecx = ecx + 8u;
L_10255f25: ;
            t10 = arg_0xc;
            xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(ecx));
            xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(ecx));
            eax = t10;
            ecx = arg_0x4;
        }
        arg_0xc = (uint32_t)(eax + 0x30u);
        arg_0x4 = (uint32_t)(ecx + 0x30u);
        if (ecx + 0x30u != arg2)
        {
            eax = eax + 0x30u;
            ecx = ecx + 0x30u;
            edx = arg2;
            esi = esi + 0x30u;
            loc_4 = loc_4 + 0x30u;
            goto L_10255e03;
        }
        loc_4 = loc_4 + 0x30u;
    }
    *out_edi = in_edi;
    return;
}
