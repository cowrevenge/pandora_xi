/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100997b0 */
#define XI_TYPED
#include "Acter_update_player_target_state_100997b0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: Acter_ResolveEntryNames */
#ifdef XI_JUDGE32
#include "Acter_ResolveEntryNames_10099730.h"
#ifdef XI_STACK
#define Acter_ResolveEntryNames(sp, a0, a1, a2, a4, a5, a6) (Acter_ResolveEntryNames)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define Acter_ResolveEntryNames(sp, a0, a1, a2, a4, a5, a6) (Acter_ResolveEntryNames)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void Acter_ResolveEntryNames(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Acter_ResolveEntryNames(sp, ...) (Acter_ResolveEntryNames)(__VA_ARGS__)
#endif
/* not converted yet: Acter_update_player_target_state_inner_step */
#ifdef XI_JUDGE32
#include "Acter_update_player_target_state_inner_step_100e6080.h"
#ifdef XI_STACK
#define Acter_update_player_target_state_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) (Acter_update_player_target_state_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define Acter_update_player_target_state_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) (Acter_update_player_target_state_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void Acter_update_player_target_state_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Acter_update_player_target_state_inner_step(sp, ...) (Acter_update_player_target_state_inner_step)(__VA_ARGS__)
#endif
/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
uintptr_t Acter_update_player_target_state(void *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t loc_4;
    uintptr_t t1;
    struct o_100997b0_v61 *t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (Acter_ResolveEntryNames(-12, (uintptr_t)self, in_ebp, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = menu_fulllog_fn_101cc4f0();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (g_104804ce == 0u)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = t4;
        ecx = ((uint32_t)t5 & 0xffffff00u) | g_104804ce;
        edx = t6;
        if (eax == 0)
        {
            loc_4 = (uintptr_t)self;
        }
        else
        {
            eax = 0u;
        L_100997d6:;
            g_10483118.a_0_2[(int32_t)((uint32_t)eax)] = (uint16_t)0u;
            g_10483138[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
            g_10483148.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
            if (((int32_t)((uint32_t)eax + 1u)) < 16)
            {
                eax = (uint32_t)eax + 1u;
                goto L_100997d6;
            }
            *out_ebx = 0u;
            *out_ecx = ecx;
            *out_edx = edx;
            (Acter_update_player_target_state_inner_step(-24, 0x0u, g_104dfd98, (uintptr_t)(&g_10483118), 0x10u, in_df, eax, in_ebx, ecx, in_edi, in_of, in_pf, in_sf, in_zf, in_ebx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (((uint32_t)g_10482f98 & 0x1ffu) == 0u)
            {
                ecx = t7;
                edx = t8;
                loc_4 = (uintptr_t)self;
                goto L_1009986d;
            }
            eax = g_10482f98;
            edx = t8;
            t9 = (uint16_t)(((uint32_t)eax & 0x1ffu) - 0x1000u);
            t10 = ((struct o_100997b0_v61 *)CTkItemData_GetItemDataMenber(-16, 0x0u, (uintptr_t)g_10621808, t9, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            if (t10 == 0)
            {
                loc_4 = (uintptr_t)self;
                goto L_1009988f;
            }
            eax = (uintptr_t)t10;
            ecx = 0u;
        L_10099832:;
            t11 = ((struct o_100997b0_v61 *)eax)->f_1548[(int32_t)((uint32_t)ecx)];
            if (((uint16_t)((struct o_100997b0_v61 *)eax)->f_1548[(int32_t)((uint32_t)ecx)]) == 0u)
            {
                loc_4 = t11;
                edx = 0u;
            }
            else
            {
                edx = t11;
                loc_4 = t11;
                edx = ((uint32_t)edx) + 0x600u;
            }
            g_10483118.a_0_2[(int32_t)((uint32_t)ecx)] = (uint16_t)((uint16_t)((uint32_t)edx));
            g_10483138[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)(((uint32_t)loc_4) >> 0x10u));
            g_10483148.a_0_1[(int32_t)((uint32_t)ecx)] = (uint8_t)(((uint32_t)loc_4) >> 0x18u);
            if (((int32_t)(((uint32_t)ecx) + 1u)) < 16)
            {
                ecx = ((uint32_t)ecx) + 1u;
                goto L_10099832;
            }
            ecx = ((uint32_t)ecx) + 1u;
            edx = (((uint32_t)edx) & 0xffff0000u) | (((uint32_t)loc_4) >> 0x10u);
        L_1009986d:;
            *out_ebx = 0u;
            (Acter_update_player_target_state_inner_step(-24, 0x0u, g_104dfd98, (uintptr_t)(&g_10483118), 0x10u, in_df, eax, in_ebx, ecx, in_edi, in_of, in_pf, in_sf, in_zf, in_ebx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            g_104804ce = (uint8_t)0u;
            g_10483158 = (uint8_t)1u;
        }
    }
L_1009988f:;
    *out_ebx = in_ebx;
    return eax;
}

#undef Acter_ResolveEntryNames
#undef Acter_update_player_target_state_inner_step
#undef CTkItemData_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_update_player_target_state(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) Acter_update_player_target_state((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
