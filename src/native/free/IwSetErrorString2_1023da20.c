/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023da20 */
#define XI_TYPED
#include "IwSetErrorString2_1023da20.h"

/* not converted yet: IwErrorList_add_line */
#ifdef XI_JUDGE32
#include "IwErrorList_add_line_1023d950.h"
#ifdef XI_STACK
#define IwErrorList_add_line(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (IwErrorList_add_line)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define IwErrorList_add_line(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (IwErrorList_add_line)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void IwErrorList_add_line(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define IwErrorList_add_line(sp, ...) (IwErrorList_add_line)(__VA_ARGS__)
#endif
uintptr_t IwSetErrorString2(struct o_1023da20_0 *self, uint32_t eax0, uint32_t ecx, uintptr_t edx0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = eax0;
    uintptr_t edx = edx0;
    uint8_t b51 = self->f_51;
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)b51);
    if (b51 == 0u)
    {
        *out_edx = edx;
        return eax;
    }
    uint8_t b50 = self->f_50;
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)b50);
    if (((int8_t)b50) < 0)
    {
        *out_edx = edx;
        return eax;
    }
    if (((int8_t)b50) > 1)
    {
        *out_edx = edx;
        return eax;
    }
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = (uintptr_t)self;
    *out_eax = (IwErrorList_add_line(-4, (uintptr_t)self, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    *out_edx = (uint32_t)(*out_edx);
    return (*out_eax);
    return eax;
}

#undef IwErrorList_add_line

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwSetErrorString2(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) IwSetErrorString2((struct o_1023da20_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
