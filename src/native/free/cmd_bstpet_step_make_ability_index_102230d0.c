/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102230d0 */
#define XI_TYPED
#include "cmd_bstpet_step_make_ability_index_102230d0.h"
#include "DrawAbilityList_do_GetCell_10223b10.h"
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_fn_10223930_10223930.h"

/* not converted yet: ChatLog_AddFormattedMessage */
#ifdef XI_JUDGE32
#include "ChatLog_AddFormattedMessage_10077e30.h"
#ifdef XI_STACK
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t ChatLog_AddFormattedMessage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddFormattedMessage(sp, ...) (ChatLog_AddFormattedMessage)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t cmd_bstpet_step_make_ability_index(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(uint8_t *)(uintptr_t)(xi_my + (-320)))
#define l_13f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-319)))
#define l_100 (*(uint8_t *)(uintptr_t)(xi_my + (-256)))
#define l_ff (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-255)))
#else
    struct o_10005a40_v6732 l_16c;
    struct o_10005a40_v6732 l_168;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6146 l_160;
    struct o_10005a40_v6146 l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6146 l_144;
    uint8_t l_140;
    struct o_10001520_v178 l_13f;
    uint8_t l_100;
    struct o_10001520_v178 l_ff;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_144;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_10076ff0_v2238 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102230df;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102230e8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_10223109;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            loc_144 = l_144.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_edi = l_154.f_0;
            goto E_10223115;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            loc_144 = l_144.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_edi = l_154.f_0;
            goto E_1022313f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            loc_144 = l_144.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_edi = l_154.f_0;
            goto E_102231d0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            loc_144 = l_144.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_edi = l_154.f_0;
            goto E_102231e2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_144 = l_144.f_0;
            goto E_102231e5;
        default:
            break;
    }
    if (g_1066714c != 0)
    {
        eax = g_1066714c;
        goto L_102230e8;
    }
E_102230df:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102230e8:;
E_102230e8:;
    l_148.f_0 = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-332) KaMenuAbilitySel_make_ability_index(0u, (uintptr_t)g_10667150, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    if (((int32_t)g_10667150->f_1760) <= 0)
    {
        esi = 0u;
    }
    else
    {
        eax = g_10667150->f_1760;
    E_10223109:;
        l_14c.f_0 = in_ebx;
        l_150.f_0 = in_ebp;
        l_154.f_0 = in_edi;
        l_144.f_0 = eax;
        ebx = in_ebx;
        ebp = 0x160u;
        esi = 0u;
        loc_144 = eax;
    L_10223115:;
    E_10223115:;
        if ((*(uint8_t *)((unsigned char *)g_1066714c + 2 + (*(uint16_t *)&g_10667150->a_0[(int32_t)((uint32_t)ebp)]) * 48)) == ((uint8_t)arg1))
        {
            edx = (uintptr_t)(((unsigned char *)g_1066714c + (*(uint16_t *)&g_10667150->a_0[(int32_t)((uint32_t)ebp)]) * 48));
        E_1022313f:;
            t1 = g_103d3c84.f_0_1;
            l_100 = (uint8_t)((uint8_t)t1);
            l_140 = (uint8_t)((uint8_t)t1);
            edi = (uintptr_t)(&l_ff);
            eax = 0u;
            ecx = 0x3fu;
            while ((uint32_t)ecx)
            {
                ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
            ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uintptr_t)(&l_13f);
            eax = 0u;
            ecx = 0xfu;
            while ((uint32_t)ecx)
            {
                ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t2 = (void *)((void *)(((struct o_10010d10_0 *)edx)->f_6));
            ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
            l_158.f_0 = (uintptr_t)t2;
            l_15c.f_0 = 0x135u;
            l_160.f_0 = 9u;
            ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)t2;
            t3 = StringPageDestroyAll(((void *)(*out_ecx)), 0x135u, (*out_edx), 9u, 0x135u, &pnx_callee_eax, out_ecx, out_edx);
            t4 = (*out_ecx);
            l_15c.f_0 = t3;
            l_160.f_0 = (uintptr_t)(&l_140);
            *out_ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
            *out_edx = (uintptr_t)(&l_140);
            {
                l_158.f_0 = l_158.f_0;
                l_154.f_0 = in_edi;
                l_150.f_0 = in_ebp;
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(&l_140), t3, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), t3));
            }
            t5 = (uint32_t)(*out_edx);
            l_158.f_0 = (uintptr_t)(&l_140);
            t6 = *(uint16_t *)&g_10667150->a_0[(int32_t)((uint32_t)ebp)];
            l_15c.f_0 = t6;
            {
                l_15c.f_0 = t6;
                l_158.f_0 = (uintptr_t)(&l_140);
                pnx_callee_eax = t6;
                *out_ecx = (uintptr_t)(&l_140);
                *out_edx = t5;
                t7 = ((XI_AT(-352) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10076ff0_v2238 *)pnx_callee_eax));
            }
            t8 = (*out_edx);
            *out_ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
            *out_ecx = (uintptr_t)t7;
            t9 = DrawAbilityList_do_GetCell(((struct o_10076ff0_v2238 *)(*out_ecx)), l_15c.f_0, (*out_esi));
            t10 = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
            l_15c.f_0 = t9;
            l_160.f_0 = (uint32_t)((uint32_t)esi + 1u);
            l_164.f_0 = (uintptr_t)(&g_103861e4);
            l_168.f_0 = (uintptr_t)(&l_100);
            *out_ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
            *out_ecx = t10;
            *out_edx = (uintptr_t)(&l_100);
            {
                l_160.f_0 = (uint32_t)((uint32_t)esi + 1u);
                l_15c.f_0 = t9;
                l_158.f_0 = (uintptr_t)(&l_140);
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((uint32_t)fn_10312031(-364, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103861e4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103861e4)));
            }
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            l_16c.f_0 = (uintptr_t)(&l_100);
            *out_ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
            {
                l_168.f_0 = (uintptr_t)(&l_100);
                ChatLog_AddFormattedMessage(-368, (uintptr_t)(&l_100), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&l_100));
            }
            ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
            esi = (uint32_t)esi + 1u;
            loc_144 = l_144.f_0;
        }
    E_102231d0:;
        l_144.f_0 = (uint32_t)((uint32_t)loc_144 - 1u);
        if (loc_144 != 1u)
        {
            ebp = (uint32_t)ebp + 2u;
            loc_144 = (uint32_t)loc_144 - 1u;
            goto L_10223115;
        }
    E_102231e2:;
    }
E_102231e5:;
    *out_ebx = in_ebx;
    *out_esi = l_148.f_0;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
}

#undef ChatLog_AddFormattedMessage
#undef fn_10312031
#undef l_100
#undef l_13f
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_ff

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_bstpet_step_make_ability_index(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) cmd_bstpet_step_make_ability_index(((a0) == 0x102230dfu ? 1u : (a0) == 0x102230e8u ? 2u : (a0) == 0x10223109u ? 3u : (a0) == 0x10223115u ? 4u : (a0) == 0x1022313fu ? 5u : (a0) == 0x102231d0u ? 6u : (a0) == 0x102231e2u ? 7u : (a0) == 0x102231e5u ? 8u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
