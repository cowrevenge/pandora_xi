/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1ae0 */
#define XI_TYPED
#include "YkWindows_LoadDatListSync_101e1ae0.h"

/* not converted yet: YkWindows_LoadDatSync */
#ifdef XI_JUDGE32
#include "YkWindows_LoadDatSync_101e24f0.h"
#ifdef XI_STACK
#define YkWindows_LoadDatSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(YkWindows_LoadDatSync)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define YkWindows_LoadDatSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(YkWindows_LoadDatSync)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t YkWindows_LoadDatSync(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWindows_LoadDatSync(sp, ...) (YkWindows_LoadDatSync)(__VA_ARGS__)
#endif
void YkWindows_LoadDatListSync(struct o_101e1ae0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_0 == 0)
    {
        goto L_101e1b09;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)self->f_0;
    edi = 0u;
L_101e1aea:;
    if (((struct o_101e1ae0_v2 *)esi)->f_0 != 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((uint32_t)YkWindows_LoadDatSync(-16, (uintptr_t)((struct o_101e1ae0_v2 *)esi), edi, 0u, 0u, 0u, 0u, edi, (uintptr_t)((struct o_101e1ae0_v2 *)esi), 0u, 0u, 0u, 0u, out_eax, out_edx));
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            ((struct o_101e1ae0_v2 *)esi)->f_0 = 2u;
        }
    }
    if (((struct o_101e1ae0_v2 *)esi)->f_20 != 0)
    {
        esi = (uintptr_t)((struct o_101e1ae0_v2 *)esi)->f_20;
        edi = edi + 1u;
        goto L_101e1aea;
    }
L_101e1b09:;
    return;
}

#undef YkWindows_LoadDatSync

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_LoadDatListSync(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWindows_LoadDatListSync((struct o_101e1ae0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
