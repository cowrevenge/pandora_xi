/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017af80 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_1017af80.h"

/* not converted yet: zone_do_FindEntryByName */
#ifdef XI_JUDGE32
#include "zone_do_FindEntryByName_1017afe0.h"
#ifdef XI_STACK
#define zone_do_FindEntryByName(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (zone_do_FindEntryByName)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define zone_do_FindEntryByName(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (zone_do_FindEntryByName)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void zone_do_FindEntryByName(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define zone_do_FindEntryByName(sp, ...) (zone_do_FindEntryByName)(__VA_ARGS__)
#endif
void VCalibrate2_es_anmo_inner_step(uint32_t param_1, struct o_100013c0_t3 *param_2, struct o_10028cd0_v255 *param_3, uintptr_t param_4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_ebx = (uint32_t)(*out_ecx);
    uint32_t iVar1;
    uintptr_t piVar2;
    if ((param_2->f_0 != 0) && ((zone_do_FindEntryByName(-32, 0x0u, (uintptr_t)param_2, (uintptr_t)param_3, param_4, param_4, in_ebp, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_ebx, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax)), ((int32_t)param_3->f_14) != 0))
    {
        return;
    }
    iVar1 = 0;
    piVar2 = (uint32_t)(param_1 + 0x60);
    while ((((struct o_1017af80_v24 *)piVar2)->f_0 == 0) || ((zone_do_FindEntryByName(-32, 0x0u, (uintptr_t)((struct o_1017af80_v24 *)piVar2), (uintptr_t)param_3, param_4, param_4, in_ebp, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_ebx, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax)), ((int32_t)param_3->f_14) == 0))
    {
        iVar1 = iVar1 + 1;
        piVar2 = (uintptr_t)((((struct o_1017af80_v24 *)piVar2) + (1)));
        if (1 < iVar1)
        {
            return;
        }
    }
    return;
}

#undef zone_do_FindEntryByName

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) VCalibrate2_es_anmo_inner_step((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_10028cd0_v255 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
