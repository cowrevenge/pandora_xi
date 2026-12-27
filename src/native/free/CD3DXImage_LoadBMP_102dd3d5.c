/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd3d5 */
#define XI_TYPED
#include "CD3DXImage_LoadBMP_102dd3d5.h"

/* not converted yet: CD3DXImage_LoadDIB */
#ifdef XI_JUDGE32
#include "CD3DXImage_LoadDIB_102db144.h"
#define CD3DXImage_LoadDIB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CD3DXImage_LoadDIB)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t CD3DXImage_LoadDIB(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CD3DXImage_LoadBMP(void *self, struct o_102dd3d5_1 *arg1, uint32_t arg2, uint32_t in_ebx, struct o_1004e4e0_v2 *in_edi, void *in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 < 0xeu)
    {
        goto L_102dd3fd;
    }
    if (arg1->f_0 != 0x4d42u)
    {
        goto L_102dd3fd;
    }
    if (arg1->f_2 > arg2)
    {
        goto L_102dd3fd;
    }
    t1 = ((uint32_t)CD3DXImage_LoadDIB(0x0u, (uintptr_t)self, (uintptr_t)(&arg1->p_e), arg2 - 0xeu, (uintptr_t)in_edi, arg2 - 0xeu, (uintptr_t)in_esi, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)(&arg1->p_e), arg2 - 0xeu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
L_102dd402:;
    *out_edx = edx;
    return eax;
L_102dd3fd:;
    eax = 0x80004005u;
    edx = arg2;
    goto L_102dd402;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadBMP(a0, a1, a2, a3, a4, a5, a6, a7) CD3DXImage_LoadBMP((void *)(uintptr_t)(a0), (struct o_102dd3d5_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_1004e4e0_v2 *)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
