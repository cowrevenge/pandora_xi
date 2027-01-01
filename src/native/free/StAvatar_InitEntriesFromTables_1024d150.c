/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d150 */
#define XI_TYPED
#include "StAvatar_InitEntriesFromTables_1024d150.h"
#include "StAvatar_InitEntriesFromTables_inner_step_10272a00.h"

/* not converted yet: StAvatar_SetEntryFlag */
#ifdef XI_JUDGE32
#include "StAvatar_SetEntryFlag_10272650.h"
#define StAvatar_SetEntryFlag(a0, a1, a2, a3, a4) (StAvatar_SetEntryFlag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void StAvatar_SetEntryFlag(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: StAvatar_SetEntryFlag2 */
#ifdef XI_JUDGE32
#include "StAvatar_SetEntryFlag2_10272770.h"
#ifdef XI_STACK
#define StAvatar_SetEntryFlag2(sp, a0, a1, a2, a3, a5, a6, a7) (StAvatar_SetEntryFlag2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define StAvatar_SetEntryFlag2(sp, a0, a1, a2, a3, a5, a6, a7) (StAvatar_SetEntryFlag2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void StAvatar_SetEntryFlag2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_SetEntryFlag2(sp, ...) (StAvatar_SetEntryFlag2)(__VA_ARGS__)
#endif
/* not converted yet: StAvatar_SetEntryTransform */
#ifdef XI_JUDGE32
#include "StAvatar_SetEntryTransform_102728a0.h"
#ifdef XI_STACK
#define StAvatar_SetEntryTransform(sp, a0, a1, a2, a4, a5) (StAvatar_SetEntryTransform)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define StAvatar_SetEntryTransform(sp, a0, a1, a2, a4, a5) (StAvatar_SetEntryTransform)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void StAvatar_SetEntryTransform(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define StAvatar_SetEntryTransform(sp, ...) (StAvatar_SetEntryTransform)(__VA_ARGS__)
#endif
void StAvatar_InitEntriesFromTables(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    struct o_1024d150_v7 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    edx = in_edx;
    esi = 0u;
L_1024d153:;
    t1 = g_10389320[(int32_t)((uint32_t)esi)];
    t2 = g_1038930c[(int32_t)((uint32_t)esi)];
    *out_ecx = (uintptr_t)t2;
    (StAvatar_SetEntryTransform(-20, esi, (uintptr_t)t2, t1, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t3 = (*out_ecx);
    ecx = t3;
    t4 = g_10389304[(int32_t)((uint32_t)esi)];
    *out_eax = t4;
    t5 = (StAvatar_SetEntryFlag2(-28, esi, t4, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    eax = t5;
    t6 = g_10389308[(int32_t)((uint32_t)esi)];
    *out_eax = eax;
    *out_ecx = (uintptr_t)g_10389308;
    t7 = (uintptr_t)g_10389308;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t6;
        t8 = (StAvatar_SetEntryFlag(esi, t6, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    if (((int32_t)((uint32_t)esi + 1u)) < 5)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1024d153;
    }
    StAvatar_InitEntriesFromTables_inner_step(1u);
    *out_esi = in_esi;
    return;
}

#undef StAvatar_SetEntryFlag
#undef StAvatar_SetEntryFlag2
#undef StAvatar_SetEntryTransform

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_InitEntriesFromTables(a0, a1, a2, a3, a4) (XI_SP(a0) StAvatar_InitEntriesFromTables((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
