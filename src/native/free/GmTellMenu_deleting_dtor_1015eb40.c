/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eb40 */
#define XI_TYPED
#include "GmTellMenu_deleting_dtor_1015eb40.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: NpcChoiceListMenu_dtor */
#ifdef XI_JUDGE32
#include "NpcChoiceListMenu_dtor_1014dde0.h"
#define NpcChoiceListMenu_dtor(a0, a1, a3) (NpcChoiceListMenu_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void NpcChoiceListMenu_dtor(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t GmTellMenu_deleting_dtor(struct o_1015ea80_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(NpcChoiceListMenu_dtor((uintptr_t)self, edx, out_edx), 0u));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx);
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = (uint32_t)edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GmTellMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)GmTellMenu_deleting_dtor((struct o_1015ea80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
