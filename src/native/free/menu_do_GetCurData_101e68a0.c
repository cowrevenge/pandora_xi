/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e68a0 */
#define XI_TYPED
#include "menu_do_GetCurData_101e68a0.h"
#include "linkshell_slot_list_contains_101e4ce0.h"

/* not converted yet: YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#ifdef XI_STACK
#define YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(sp, a0, a1, a2, a4, ...) ((uintptr_t)(uint32_t)(YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet)((struct YkWndClinkList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(sp, a0, a1, a2, a4, ...) ((uintptr_t)(uint32_t)(YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet)((struct YkWndClinkList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(sp, ...) (YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet)(__VA_ARGS__)
#endif
/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
uint32_t menu_do_GetCurData(uint32_t pnx_entry, struct x_menu_album *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint8_t l_5;
    uintptr_t l_4;
#endif
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_101e68b7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e68d5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_101e68ef;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_c = l_c;
            goto E_101e68f8;
        default:
            break;
    }
E_101e68a0:;
    l_c = in_esi;
    *out_edx = in_edx;
    t1 = YkWndSearchList_GetCurData(-16, (uintptr_t)(*(&g_10662e98.f_68c)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = 0u;
        loc_c = in_esi;
        goto L_101e68f8;
    }
    edx = t2;
    esi = t1;
E_101e68b7:;
    l_4 = 0u;
    l_5 = (uint8_t)0u;
    l_10 = (uintptr_t)(&l_4);
    l_14 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_4);
    t3 = YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(-24, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)(&l_4), out_eax, (uintptr_t)arg1, (uintptr_t)(&l_4));
    t4 = (*out_ecx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        loc_c = in_esi;
        goto L_101e68f8;
    }
    ecx = t4;
E_101e68d5:;
    l_10 = (uintptr_t)(&l_5);
    t5 = l_4;
    l_14 = t5;
    l_18 = (uint32_t)((uint32_t)esi + 0x40u);
    *out_eax = t5;
    t6 = linkshell_slot_list_contains((uint32_t)esi + 0x40u, t5, &l_5, eax);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        loc_c = l_c;
        goto L_101e68f8;
    }
    eax = t6;
E_101e68ef:;
    *out_esi = l_c;
    return ((uint32_t)eax & 0xffffff00u) | l_5;
L_101e68f8:;
E_101e68f8:;
    *out_esi = loc_c;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

#undef YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet
#undef YkWndSearchList_GetCurData
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_5
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_GetCurData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) menu_do_GetCurData(((a0) == 0x101e68b7u ? 1u : (a0) == 0x101e68d5u ? 2u : (a0) == 0x101e68efu ? 3u : (a0) == 0x101e68f8u ? 4u : 0u), (struct x_menu_album *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
