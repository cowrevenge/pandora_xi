/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cfeb0 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_write_scanlines_101cfeb0.h"
#include "YkJpeg_CutBlock_101cfe20.h"

uintptr_t YkJpeg_YkJpeg_write_scanlines(uintptr_t arg4, struct o_101cfeb0_1 *arg6, uintptr_t arg1, uint32_t arg2, uint32_t *arg3, uintptr_t arg_0x14)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = arg_0x14;
    arg_0x14 = t1;
    ecx = 0u;
    edx = t1;
    ebx = 0u;
    ebp = (uintptr_t)arg6;
    esi = (uint32_t)arg1 * (uint32_t)t1;
    edi = arg4;
L_101cfedc:;
    if (((int32_t)edi) < 0)
    {
        goto L_101cff23;
    }
    if (((int32_t)edx) < 0)
    {
        goto L_101cff23;
    }
    if (((int32_t)edi) >= ((int32_t)arg1))
    {
        goto L_101cff23;
    }
    if (((int32_t)edx) >= ((int32_t)arg2))
    {
        goto L_101cff23;
    }
    if (!(ebx & 1u))
    {
        eax = arg3[(int32_t)((uint32_t)(((int32_t)(((uint32_t)edi + esi) - ((uint32_t)(((int32_t)((uint32_t)edi + esi)) >> 0x1fu)))) >> 1u))];
        loc_18 = ecx;
        reg_eax = (uint32_t)eax;
        {
            pnx_callee_eax = reg_eax;
            t3 = (YkJpeg_CutBlock((uint32_t)eax, (struct o_100013c0_t3 *)((uint32_t *)ebp), 0, loc_18, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
        }
        eax = t3;
        ecx = (uint32_t)eax;
    }
    else
    {
        eax = arg3[(int32_t)((uint32_t)(((int32_t)(((uint32_t)edi + esi) - ((uint32_t)(((int32_t)((uint32_t)edi + esi)) >> 0x1fu)))) >> 1u))];
        loc_18 = ecx;
        reg_eax = (uint32_t)eax;
        {
            pnx_callee_eax = reg_eax;
            t2 = (YkJpeg_CutBlock((uint32_t)eax, 0, (struct o_100013c0_t3 *)((uint32_t *)ebp), loc_18, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
        }
        eax = t2;
        ecx = (uint32_t)eax;
    }
L_101cff26:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((uint32_t)arg4 + 0x10u)))
    {
        eax = (uint32_t)arg4 + 0x10u;
        edi = (uint32_t)edi + 1u;
    }
    else
    {
        t4 = (uint32_t)arg_0x14 + 1u;
        arg_0x14 = t4;
        eax = arg1;
        esi = (uint32_t)arg1 + esi;
        edi = arg4;
    }
    if (((int32_t)(ebx + 1u)) < 256)
    {
        ebx = ebx + 1u;
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        goto L_101cfed8;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
L_101cfed8:;
    edx = arg_0x14;
    goto L_101cfedc;
L_101cff23:;
    *((uint32_t *)ebp) = ecx;
    goto L_101cff26;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_write_scanlines(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkJpeg_YkJpeg_write_scanlines((uintptr_t)(uintptr_t)(a0), (struct o_101cfeb0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uint32_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6)))
