/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cfeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_write_scanlines_101cfeb0.h"
#include "YkJpeg_CutBlock_101cfe20.h"

uint32_t YkJpeg_YkJpeg_write_scanlines(uint32_t arg4, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t arg_0x14)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = arg_0x14;
    arg_0x14 = t1;
    ecx = 0u;
    edx = t1;
    ebx = 0u;
    ebp = arg6;
    esi = arg1 * t1;
    edi = arg4;
L_101cfedc: ;
    if ((int32_t)edi < 0) goto L_101cff23;
    if ((int32_t)edx < 0) goto L_101cff23;
    if ((int32_t)edi >= (int32_t)arg1) goto L_101cff23;
    if ((int32_t)edx >= (int32_t)arg2) goto L_101cff23;
    if (!(ebx & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3 + (uint32_t)((int32_t)(edi + esi - (uint32_t)((int32_t)(edi + esi) >> 0x1fu)) >> 1u) * 4u));
        loc_18 = ecx;
        reg_eax = eax;
        { pnx_callee_eax = reg_eax; t3 = (YkJpeg_CutBlock(eax, ebp, 0u, loc_18, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
        eax = t3;
        ecx = eax;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3 + (uint32_t)((int32_t)(edi + esi - (uint32_t)((int32_t)(edi + esi) >> 0x1fu)) >> 1u) * 4u));
        loc_18 = ecx;
        reg_eax = eax;
        { pnx_callee_eax = reg_eax; t2 = (YkJpeg_CutBlock(eax, 0u, ebp, loc_18, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
        eax = t2;
        ecx = eax;
    }
L_101cff26: ;
    if ((int32_t)(edi + 1u) < (int32_t)(arg4 + 0x10u))
    {
        eax = arg4 + 0x10u;
        edi = edi + 1u;
    }
    else
    {
        t4 = arg_0x14 + 1u;
        arg_0x14 = t4;
        eax = arg1;
        esi = arg1 + esi;
        edi = arg4;
    }
    if ((int32_t)(ebx + 1u) < 256)
    {
        ebx = ebx + 1u;
        ebp = ebp + 4u;
        goto L_101cfed8;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_101cfed8: ;
    edx = arg_0x14;
    goto L_101cfedc;
L_101cff23: ;
    xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(ecx));
    goto L_101cff26;
    return 0u;
}
