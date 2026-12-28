/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286170 */
#define XI_TYPED
#include "sqmdDMBUpdaterSlotsSave_10286170.h"
#include "fn_10313de9_10313de9.h"

/* not converted yet: sqmdDMBWordSave */
#ifdef XI_JUDGE32
#include "sqmdDMBWordSave_10285fb0.h"
#ifdef XI_STACK
#define sqmdDMBWordSave(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(sqmdDMBWordSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define sqmdDMBWordSave(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(sqmdDMBWordSave)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t sqmdDMBWordSave(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqmdDMBWordSave(sp, ...) (sqmdDMBWordSave)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdDMBUpdaterSlotsSave(struct o_10286170_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_109a2788;
    uint32_t uVar1;
    uintptr_t iVar2;
    uint32_t iVar3;
    if (g_109a2788 != 0)
    {
        uVar1 = (uint32_t)((XI_AT(-8) fn_10313de9(in_esi, 0u, 0u, in_esi, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        ((uint32_t)fn_10314d95(-16, g_109a2788, (uintptr_t)(&g_103b8084), (uintptr_t)(&g_103b8084), 0u, 0u, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b8084), (uintptr_t)(&g_103b8084)));
    }
    iVar2 = ((XI_AT(-8) fn_10313de9(param_2, 0u, 0u, in_esi, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((uint32_t)sqmdDMBWordSave(-12, (uintptr_t)((void *)(*out_ecx)), (uint32_t)((uint32_t)((uint32_t)param_1->f_14)), param_2, 0u, (*out_edx), in_esi, (uint32_t)((uint32_t)((uint32_t)param_1->f_14)), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uint32_t)((uint32_t)((uint32_t)param_1->f_14)), (uint32_t)((uint32_t)((uint32_t)param_1->f_14))));
    ((uint32_t)sqmdDMBWordSave(-12, (uintptr_t)((void *)(*out_ecx)), 0xefbeddba, param_2, 0u, (*out_edx), in_esi, 0xefbeddba, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xefbeddba, 0xefbeddba));
    iVar3 = ((XI_AT(-8) fn_10313de9(param_2, 0u, 0u, in_esi, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)(((iVar3 - (uint32_t)iVar2) != 8) + (-1));
    return;
}

#undef sqmdDMBWordSave
#undef fn_10314d95

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBUpdaterSlotsSave(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqmdDMBUpdaterSlotsSave((struct o_10286170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
