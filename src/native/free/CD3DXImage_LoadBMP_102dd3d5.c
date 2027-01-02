/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd3d5 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_LoadBMP_102dd3d5.h"
#include "CD3DXImage_LoadDIB_102db144.h"

uintptr_t CD3DXImage_LoadBMP(struct o_102dd3d5_0 *self, struct o_102dd3d5_1 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if ((uint32_t)arg2 < 0xeu)
    {
        goto L_102dd3fd;
    }
    if (arg1->f_0_2 != 0x4d42u)
    {
        goto L_102dd3fd;
    }
    if ((*(uint32_t *)((unsigned char *)arg1 + 2)) > (uint32_t)arg2)
    {
        goto L_102dd3fd;
    }
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-12) CD3DXImage_LoadDIB(0u, (uintptr_t)self, 0u, reg_ebx, reg_edi, (uint32_t)arg2 - 0xeu, reg_esi, reg_ebx, reg_edi, reg_esi, (uintptr_t)(((unsigned char *)arg1 + XI_BY(0xe, 0x1a))), (uint32_t)arg2 - 0xeu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_102dd402:;
    *out_edx = edx;
    return eax;
L_102dd3fd:;
    eax = 0x80004005u;
    edx = arg2;
    goto L_102dd402;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadBMP(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) CD3DXImage_LoadBMP((struct o_102dd3d5_0 *)(uintptr_t)(a0), (struct o_102dd3d5_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
