/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f180 */
#define XI_TYPED
#include "Mdl_do_GetItemKind2_a_1026f180.h"

/* not converted yet: SqmdModel_GetItemKind2 */
#ifdef XI_JUDGE32
#include "SqmdModel_GetItemKind2_10279890.h"
#ifdef XI_STACK
#define SqmdModel_GetItemKind2(sp, a0, a1, a3, a4, a5) (SqmdModel_GetItemKind2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define SqmdModel_GetItemKind2(sp, a0, a1, a3, a4, a5) (SqmdModel_GetItemKind2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void SqmdModel_GetItemKind2(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmdModel_GetItemKind2(sp, ...) (SqmdModel_GetItemKind2)(__VA_ARGS__)
#endif
uintptr_t Mdl_do_GetItemKind2_a(struct o_1026f180_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t *t1;
    uint32_t t2;
    if (((int32_t)arg1->f_a8->f_44) <= 0)
    {
        goto L_1026f1c2;
    }
    eax = (uintptr_t)arg1->f_a8;
    ecx = arg1->f_a8->f_44;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_1026f19d:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (SqmdModel_GetItemKind2(-12, eax, esi, out_eax, &pnx_callee_ecx, out_edx), ((uint32_t *)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) != 0xb0001u)
    {
        ecx = *t1;
        edx = t2;
        goto L_1026f1b6;
    }
    eax = (uintptr_t)t1;
    ecx = *t1;
    edx = t2;
    if (edi == arg2)
    {
        goto L_1026f1c4;
    }
    edi = edi + 1u;
L_1026f1b6:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_a8->f_44))
    {
        eax = (uintptr_t)arg1->f_a8;
        esi = (uint32_t)esi + 1u;
        goto L_1026f19d;
    }
L_1026f1c2:;
    eax = 0u;
L_1026f1c4:;
    return eax;
    return eax;
}

#undef SqmdModel_GetItemKind2

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_GetItemKind2_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) Mdl_do_GetItemKind2_a((struct o_1026f180_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
