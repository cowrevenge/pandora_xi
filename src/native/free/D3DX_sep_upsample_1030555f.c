/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030555f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_sep_upsample_1030555f.h"

uint32_t D3DX_sep_upsample(uint32_t pnx_entry, uint32_t arg5, uint32_t arg6, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x1c, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1030557au: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1030557a;
    case 0x1030558du: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1030558d;
    case 0x10305590u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10305590;
    case 0x103055c3u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103055c3;
    case 0x103055c7u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103055c7;
    case 0x103055d7u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103055d7;
    case 0x103055d9u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103055d9;
    case 0x103055e6u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103055e6;
    case 0x103055e9u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_103055e9;
    case 0x1030561eu: eax = in_eax; edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1030561e;
    case 0x10305623u: eax = in_eax; edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10305623;
    default: break;
    }
E_1030555f:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (412))) + (92)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (272)))
    {
        ebx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (412));
    }
    else
    {
        ebx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (412));
E_1030557a:
        arg_0x4 = (uint32_t)(0u);
        t1 = xi_ld32(XI_PTR(unsigned char *, ebx) + (196));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) > 0)
        {
            loc_8 = t1;
E_1030558d:
            edi = esi + 0xcu;
L_10305590: ;
E_10305590:
            t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (88)) * xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) * 4u + xi_ld32(XI_PTR(unsigned char *, arg2 + arg_0x4 * 4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (40))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2 + arg_0x4 * 4u))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_8), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(edi));
            arg_0x4 = (uint32_t)(arg_0x4 + 1u);
            if ((int32_t)arg_0x4 < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (32)))
            {
                edi = edi + 4u;
                loc_8 = loc_8 + 0x54u;
                goto L_10305590;
            }
        }
E_103055c3:
        xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(0u));
    }
E_103055c7:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (272)) - xi_ld32(XI_PTR(unsigned char *, esi) + (92)) <= xi_ld32(XI_PTR(unsigned char *, esi) + (96)))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (272)) - xi_ld32(XI_PTR(unsigned char *, esi) + (92));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (96));
E_103055d7:
        edi = eax;
    }
E_103055d9:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg6) + (0));
    arg_0x1c = (uint32_t)(arg_0x1c - t3);
    if (edi <= arg_0x1c)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
E_103055e6:
        edi = arg_0x1c;
    }
E_103055e9:
    t4 = arg5 + eax * 4u;
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
    *out_edx = arg5;
    pnx_esp = pnx_sp0_src - 0x14u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (416))) + (4))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (416))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(esi + 0xcu), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(edi));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg6) + (0))));
    xi_st32(XI_PTR(unsigned char *, esi) + (96), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (96)) - edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, esi) + (92))));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (92)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (272)))
    {
        eax = arg6;
        edx = t6;
    }
    else
    {
        edx = t6;
E_1030561e:
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) + 1u));
        eax = arg3;
    }
E_10305623:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
