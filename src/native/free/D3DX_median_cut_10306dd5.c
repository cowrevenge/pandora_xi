/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10306dd5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_median_cut_10306dd5.h"

uint32_t D3DX_median_cut(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg_0xc < (int32_t)arg4)
    {
        eax = arg_0xc;
        edi = arg2 + eax * 0x20u + 0xcu;
        loc_8 = eax * 2u;
L_10306e00: ;
        if ((int32_t)loc_8 > (int32_t)arg4)
        {
            if ((int32_t)loc_8 <= 0)
            {
                esi = 0u;
            }
            else
            {
                ecx = arg2 + 0x18u;
                ebx = 0u;
                esi = 0u;
                loc_c = eax;
L_10306e3d: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) > (int32_t)ebx)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    ebx = edx;
                    esi = ecx - 0x18u;
                }
                if (loc_c != 1u)
                {
                    ecx = ecx + 0x20u;
                    loc_c = loc_c - 1u;
                    goto L_10306e3d;
                }
            }
        }
        else
        {
            edx = loc_8;
            if ((int32_t)edx <= 0)
            {
                esi = 0u;
            }
            else
            {
                ecx = arg2 + 0x1cu;
                ebx = 0u;
                esi = 0u;
                loc_c = eax;
L_10306e16: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) > (int32_t)ebx)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) > 0)
                    {
                        ebx = edx;
                        esi = ecx - 0x1cu;
                    }
                }
                if (loc_c != 1u)
                {
                    ecx = ecx + 0x20u;
                    loc_c = loc_c - 1u;
                    goto L_10306e16;
                }
            }
        }
        if (esi == 0u) goto L_10306f23;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(XI_PTR(unsigned char *, edi) + (-8), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, edi) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, edi) + (-4), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t5));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 0x10u - xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0x10u) <= (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * 0xcu - xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 0xcu))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) * 0xcu - xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 0xcu;
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 0x10u - xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0x10u;
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) * 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (16)) * 8u;
            ebx = 1u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 0x10u - xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0x10u;
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) * 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (16)) * 8u;
            eax = ecx;
            ebx = 0u;
        }
        if ((int32_t)edx > (int32_t)eax)
        {
            ebx = 2u;
        }
        if (ebx == 0u)
        {
            t12 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4))) >> 0x1fu)) >> 1u);
            t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t12));
            xi_st32(XI_PTR(unsigned char *, edi) + (-12), (uint32_t)(t12 + 1u));
            ecx = t13;
            edx = (uint32_t)((int32_t)(t13 + t14) >> 0x1fu);
        }
        else
        {
            if (ebx == 1u)
            {
                t9 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (8))) >> 0x1fu)) >> 1u);
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t9));
                xi_st32(XI_PTR(unsigned char *, edi) + (-4), (uint32_t)(t9 + 1u));
                ecx = t10;
                edx = (uint32_t)((int32_t)(t11 + t10) >> 0x1fu);
            }
            else
            {
                ebx = ebx - 1u;
                if (ebx == 1u)
                {
                    t6 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (16)) + xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (16)) + xi_ld32(XI_PTR(unsigned char *, esi) + (20))) >> 0x1fu)) >> 1u);
                    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
                    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t6));
                    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t6 + 1u));
                    ecx = t7;
                    edx = (uint32_t)((int32_t)(t7 + t8) >> 0x1fu);
                }
            }
        }
        *out_esi = esi;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, 0x10306a9du, 0x7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_esi = edi - 0xcu;
        pnx_gcall_at(pnx_esp, 0x10306a9du, 0x7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
        t17 = arg_0xc + 1u;
        t18 = arg_0xc;
        arg_0xc = (uint32_t)(t17);
        if ((int32_t)(t18 + 1u) < (int32_t)arg4)
        {
            eax = t17;
            edi = edi + 0x20u;
            loc_8 = loc_8 + 2u;
            goto L_10306dfd;
        }
L_10306f23: ;
    }
    *out_esi = in_esi;
    return (uint32_t)(eax);
L_10306dfd: ;
    goto L_10306e00;
}
