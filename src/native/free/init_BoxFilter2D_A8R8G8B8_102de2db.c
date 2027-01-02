/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102de2db */
#define XI_TYPED
#include "init_BoxFilter2D_A8R8G8B8_102de2db.h"

/* not converted yet: isMMXprocessor */
#ifdef XI_JUDGE32
#include "isMMXprocessor_102e7446.h"
#ifdef XI_STACK
#define isMMXprocessor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(isMMXprocessor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define isMMXprocessor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(isMMXprocessor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t isMMXprocessor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define isMMXprocessor(sp, ...) (isMMXprocessor)(__VA_ARGS__)
#endif
uintptr_t init_BoxFilter2D_A8R8G8B8(void *self, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((uint32_t)isMMXprocessor(-8, 0x0u, (uintptr_t)self, reg_ebp, reg_edi, in_edx, reg_ebp, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        g_103ccb48 = (uintptr_t)c_102ddf3a;
        g_103ccb4c = (uintptr_t)c_102de0b1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        g_103ccb48 = (uintptr_t)c_102de199;
        g_103ccb4c = (uintptr_t)c_102de199;
        eax = (uintptr_t)c_102de199;
    }
    *out_edx = edx;
    return XI_CALL_AT(0, (uintptr_t)g_103ccb48, 0x17u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 0u);
}

#undef isMMXprocessor

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_BoxFilter2D_A8R8G8B8(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) init_BoxFilter2D_A8R8G8B8((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
