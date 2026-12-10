/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cfeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_write_scanlines_101cfeb0.h"
#include "YkJpeg_CutBlock_101cfe20.h"

void YkJpeg_YkJpeg_write_scanlines(uint32_t arg4, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg_0x14)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x14;
    arg_0x14 = (uint32_t)((uint32_t)(uintptr_t)(t1));
    ecx = 0u;
    edx = (uint32_t)(uintptr_t)(t1);
    ebx = 0u;
    ebp = arg6;
    esi = arg1 * (uint32_t)(uintptr_t)(t1);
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t3 = (YkJpeg_CutBlock(eax, ebp, 0u, loc_18, &pnx_callee_eax), 0u);
        ecx = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3 + (uint32_t)((int32_t)(edi + esi - (uint32_t)((int32_t)(edi + esi) >> 0x1fu)) >> 1u) * 4u));
        loc_18 = ecx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t2 = (YkJpeg_CutBlock(eax, 0u, ebp, loc_18, &pnx_callee_eax), 0u);
        ecx = t2;
    }
L_101cff26: ;
    if ((int32_t)(edi + 1u) < (int32_t)(arg4 + 0x10u))
    {
        edi = edi + 1u;
    }
    else
    {
        t4 = arg_0x14 + 1u;
        arg_0x14 = (uint32_t)(t4);
        esi = arg1 + esi;
        edi = arg4;
    }
    if ((int32_t)(ebx + 1u) < 256)
    {
        ebx = ebx + 1u;
        ebp = ebp + 4u;
        goto L_101cfed8;
    }
    return;
L_101cfed8: ;
    edx = arg_0x14;
    goto L_101cfedc;
L_101cff23: ;
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(ecx));
    goto L_101cff26;
}
