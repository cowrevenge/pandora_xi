/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233b20 */
#define XI_TYPED
#include "quest_do_ctor_10233b20.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"

/* not converted yet: KaBuffEntry_dtor */
#ifdef XI_JUDGE32
#include "KaBuffEntry_dtor_10233240.h"
#ifdef XI_STACK
#define KaBuffEntry_dtor(sp, a0, a2, a3) (KaBuffEntry_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define KaBuffEntry_dtor(sp, a0, a2, a3) (KaBuffEntry_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void KaBuffEntry_dtor(uintptr_t, uintptr_t *, uintptr_t *);
#define KaBuffEntry_dtor(sp, ...) (KaBuffEntry_dtor)(__VA_ARGS__)
#endif
/* not converted yet: KaBuffEntry_do_GetTableEntry */
#ifdef XI_JUDGE32
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#ifdef XI_STACK
#define KaBuffEntry_do_GetTableEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (KaBuffEntry_do_GetTableEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define KaBuffEntry_do_GetTableEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (KaBuffEntry_do_GetTableEntry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void KaBuffEntry_do_GetTableEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaBuffEntry_do_GetTableEntry(sp, ...) (KaBuffEntry_do_GetTableEntry)(__VA_ARGS__)
#endif
void quest_do_ctor(struct o_10233b20_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1001b0f0_6 *)(uintptr_t)(xi_my + (-20)))
#else
    uint32_t l_2c;
    uint32_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct o_1001b0f0_6 l_14;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    l_18 = in_esi;
    l_1c = in_edi;
    l_20 = arg2;
    *out_eax = arg2;
    t1 = (MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((struct o_1022a7d0_0 *)self, arg2, out_eax), (*out_eax));
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edi = t1;
        l_20 = arg3;
        l_24 = arg1;
        *out_edx = arg1;
        ((XI_AT(-40) KaBuffEntry_ctor((struct o_1001b4e0_0 *)(&l_14), arg1, arg3, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        l_20 = edi;
        t4 = self->f_6c;
        l_24 = t4;
        *out_eax = t4;
        *out_edx = t3;
        t5 = XI_CALL_AT(-28, (uintptr_t)c_1022f330, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)edi, (uintptr_t)in_edi);
        t6 = (*out_edx);
        l_20 = t5;
        l_24 = 0u;
        l_28 = 0u;
        l_2c = 0u;
        *out_edx = t6;
        t7 = (KaBuffEntry_do_GetTableEntry(-48, (uintptr_t)(&l_14), t5, 0u, 0u, 0u, 0u, edi, (*out_edx), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), (uint32_t)(*out_eax));
        t8 = (uint32_t)(*out_edx);
        (KaBuffEntry_dtor(-32, eax, out_ecx, out_edx), 0u);
    }
    return;
}

#undef KaBuffEntry_dtor
#undef KaBuffEntry_do_GetTableEntry
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) quest_do_ctor((struct o_10233b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
