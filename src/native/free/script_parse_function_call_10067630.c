/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067630 */
#define XI_TYPED
#include "script_parse_function_call_10067630.h"

/* not converted yet: fn_10313cef */
#ifdef XI_JUDGE32
#include "fn_10313cef_10313cef.h"
#ifdef XI_STACK
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define fn_10313cef(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(fn_10313cef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t fn_10313cef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10313cef(sp, ...) (fn_10313cef)(__VA_ARGS__)
#endif
void script_parse_function_call(uint32_t pnx_entry, uintptr_t self, struct x_menu_conf1 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067640;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006764c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067650;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067654;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067658;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006765c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067660;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067664;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067668;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006766c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067670;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067674;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067678;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006767e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067682;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067686;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006768d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067691;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067695;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676a2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676a7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676ac;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676b1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676b6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676c6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676ca;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676d2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676d8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676de;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676e2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676e9;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676f1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676f5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676f9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100676fd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067701;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067707;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006770d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067711;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006771b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006771f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067723;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067727;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006772b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006772f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067733;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067737;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006773b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006773f;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067743;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067747;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006774b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006774f;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067753;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067757;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067763;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067765;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067772;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067776;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067777;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067781;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006778c;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10067797;
        default:
            break;
    }
    eax = in_eax;
    ecx = self;
    ebx = in_ebx & 0xffffff00u;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_10067640:;
E_10067640:;
    if ((*(uint8_t *)(arg2 + edi)) == 0x3eu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg2 + edi));
        ecx = (uint32_t)ecx & 0xffffff00u;
        edx = (uint32_t)arg2 + (uint32_t)edi;
        goto L_10067678;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg2 + edi));
    ecx = (uint32_t)ecx & 0xffffff00u;
    edx = (uint32_t)arg2 + (uint32_t)edi;
E_1006764c:;
    if (((uint8_t)eax) == 0x3cu)
    {
        goto L_10067678;
    }
E_10067650:;
    if (((uint8_t)eax) == 0x2du)
    {
        goto L_10067678;
    }
E_10067654:;
    if (((uint8_t)eax) == 0x2bu)
    {
        goto L_10067678;
    }
E_10067658:;
    if (((uint8_t)eax) == 0x2au)
    {
        goto L_10067678;
    }
E_1006765c:;
    if (((uint8_t)eax) == 0x2fu)
    {
        goto L_10067678;
    }
E_10067660:;
    if (((uint8_t)eax) == 0x21u)
    {
        goto L_10067678;
    }
E_10067664:;
    if (((uint8_t)eax) == 0x26u)
    {
        goto L_10067678;
    }
E_10067668:;
    if (((uint8_t)eax) == 0x7cu)
    {
        goto L_10067678;
    }
E_1006766c:;
    if (((uint8_t)eax) == 0x25u)
    {
        goto L_10067678;
    }
E_10067670:;
    if (((uint8_t)eax) == 0x2cu)
    {
        goto L_10067678;
    }
E_10067674:;
    if (((uint8_t)eax) != 0x3du)
    {
        goto L_1006767e;
    }
L_10067678:;
E_10067678:;
    *(uint8_t *)((unsigned char *)((struct o_10067630_v406 *)esi)) = (uint8_t)0x20u;
    ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
    esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v406 *)esi) + 1));
L_1006767e:;
E_1006767e:;
    if (((uint8_t)eax) == 0x29u)
    {
    E_10067682:;
        *(uint8_t *)((unsigned char *)((struct o_10067630_v410 *)esi)) = (uint8_t)0x20u;
        esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v410 *)esi) + 1));
    }
E_10067686:;
    *(uint8_t *)((unsigned char *)((struct o_10067630_v412 *)esi)) = (uint8_t)((uint8_t)eax);
    if (((uint8_t)eax) != 0x28u)
    {
        esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v412 *)esi) + 1));
    }
    else
    {
        esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v412 *)esi) + 1));
    E_1006768d:;
        *(uint8_t *)((unsigned char *)((struct o_10067630_v417 *)esi)) = (uint8_t)0x20u;
        esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v417 *)esi) + 1));
    }
E_10067691:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100676c6;
    }
E_10067695:;
    *(uint8_t *)((unsigned char *)((struct o_10067630_v420 *)esi)) = (uint8_t)0x20u;
    if ((*(uint8_t *)(arg2 + edi + 1)) == 0x7cu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(arg2 + edi + 1));
        esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v420 *)esi) + 1));
        goto L_100676b6;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(arg2 + edi + 1));
    esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v420 *)esi) + 1));
E_100676a2:;
    if (((uint8_t)ecx) == 0x26u)
    {
        goto L_100676b6;
    }
E_100676a7:;
    if (((uint8_t)ecx) == 0x3du)
    {
        goto L_100676b6;
    }
E_100676ac:;
    if (((uint8_t)ecx) == 0x3eu)
    {
        goto L_100676b6;
    }
E_100676b1:;
    if (((uint8_t)ecx) != 0x3cu)
    {
        goto L_100676c6;
    }
L_100676b6:;
E_100676b6:;
    ((uint8_t *)esi)[-1] = (uint8_t)((uint8_t)ecx);
    *((uint8_t *)esi) = (uint8_t)0x20u;
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    edi = (uint32_t)edi + 2u;
L_10067777:;
E_10067777:;
    if ((*(uint8_t *)(arg2 + edi)) != 0u)
    {
        goto L_10067640;
    }
E_10067781:;
    *((uint8_t *)esi) = (uint8_t)0u;
    if (((uint8_t *)esi)[-1] != 0x20u)
    {
        goto L_10067797;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)esi)[-1];
    esi = (uintptr_t)(((uint8_t *)esi) + (-1));
L_1006778c:;
E_1006778c:;
    *((uint8_t *)esi) = (uint8_t)0u;
    if (((uint8_t *)esi)[-1] == 0x20u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)esi)[-1];
        esi = (uintptr_t)(((uint8_t *)esi) + (-1));
        goto L_1006778c;
    }
L_10067797:;
E_10067797:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100676c6:;
E_100676c6:;
    if (((uint8_t)eax) != 0x2du)
    {
        goto L_100676d8;
    }
E_100676ca:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_10067772;
    }
E_100676d2:;
    esi = (uint32_t)esi - 1u;
L_10067776:;
E_10067776:;
    edi = (uint32_t)edi + 1u;
    goto L_10067777;
L_100676d8:;
E_100676d8:;
    if (((int8_t)eax) < 48)
    {
        ebx = ebx & 0xffffff00u;
        goto L_1006770d;
    }
    ebx = ebx & 0xffffff00u;
E_100676de:;
    if (((int8_t)eax) > 57)
    {
        goto L_1006770d;
    }
E_100676e2:;
    ecx = 1u;
    ebx = (ebx & 0xffffff00u) | 1u;
L_100676e9:;
E_100676e9:;
    if (ecx != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)edx)[(int32_t)((uint32_t)ecx)];
        goto L_100676f9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)edx)[(int32_t)((uint32_t)ecx)];
E_100676f1:;
    if (((uint8_t)eax) == 0x78u)
    {
        goto L_10067701;
    }
E_100676f5:;
    if (((uint8_t)eax) == 0x58u)
    {
        goto L_10067701;
    }
L_100676f9:;
E_100676f9:;
    if (((int8_t)eax) < 48)
    {
        goto L_10067707;
    }
E_100676fd:;
    if (((int8_t)eax) > 57)
    {
        goto L_10067707;
    }
L_10067701:;
E_10067701:;
    *(uint8_t *)((unsigned char *)((struct o_10067630_v476 *)esi)) = (uint8_t)((uint8_t)eax);
    ecx = (uint32_t)ecx + 1u;
    esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v476 *)esi) + 1));
    goto L_100676e9;
L_10067707:;
E_10067707:;
    edi = ((uint32_t)ecx + (uint32_t)edi) - 1u;
    goto L_10067776;
L_1006770d:;
E_1006770d:;
    if (((int8_t)eax) < 97)
    {
        goto L_10067776;
    }
E_10067711:;
    if ((*(uint8_t *)(arg2 + edi + 1)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg2 + edi + 1));
        ebx = (ebx & 0xffffff00u) | 1u;
        goto L_10067772;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg2 + edi + 1));
    ebx = (ebx & 0xffffff00u) | 1u;
L_1006771b:;
E_1006771b:;
    if (((uint8_t)eax) == 0x3cu)
    {
        goto L_10067772;
    }
E_1006771f:;
    if (((uint8_t)eax) == 0x3eu)
    {
        goto L_10067772;
    }
E_10067723:;
    if (((uint8_t)eax) == 0x28u)
    {
        goto L_10067772;
    }
E_10067727:;
    if (((uint8_t)eax) == 0x29u)
    {
        goto L_10067772;
    }
E_1006772b:;
    if (((uint8_t)eax) == 0x2du)
    {
        goto L_10067772;
    }
E_1006772f:;
    if (((uint8_t)eax) == 0x2bu)
    {
        goto L_10067772;
    }
E_10067733:;
    if (((uint8_t)eax) == 0x2au)
    {
        goto L_10067772;
    }
E_10067737:;
    if (((uint8_t)eax) == 0x2fu)
    {
        goto L_10067772;
    }
E_1006773b:;
    if (((uint8_t)eax) == 0x21u)
    {
        goto L_10067772;
    }
E_1006773f:;
    if (((uint8_t)eax) == 0x26u)
    {
        goto L_10067772;
    }
E_10067743:;
    if (((uint8_t)eax) == 0x7cu)
    {
        goto L_10067772;
    }
E_10067747:;
    if (((uint8_t)eax) == 0x25u)
    {
        goto L_10067772;
    }
E_1006774b:;
    if (((uint8_t)eax) == 0x2cu)
    {
        goto L_10067772;
    }
E_1006774f:;
    if (((uint8_t)eax) == 0x3du)
    {
        goto L_10067772;
    }
E_10067753:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10067765;
    }
E_10067757:;
    *(uint8_t *)((unsigned char *)((struct o_10067630_v508 *)esi)) = (uint8_t)((uint8_t)eax);
    if ((*(uint8_t *)(arg2 + edi + 2)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg2 + edi + 2));
        esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v508 *)esi) + 1));
        edi = (uint32_t)edi + 1u;
        goto L_1006771b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg2 + edi + 2));
    esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v508 *)esi) + 1));
    edi = (uint32_t)edi + 1u;
E_10067763:;
L_10067772:;
E_10067772:;
    *(uint8_t *)((unsigned char *)((struct o_10067630_v522 *)esi)) = (uint8_t)0x20u;
    esi = (uintptr_t)(((unsigned char *)((struct o_10067630_v522 *)esi) + 1));
    goto L_10067776;
L_10067765:;
E_10067765:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        t1 = fn_10313cef(-24, ecx, (uintptr_t)(&g_10353ff8), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10353ff8));
    }
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    goto L_10067772;
    return;
}

#undef fn_10313cef
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_parse_function_call(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) script_parse_function_call(((a0) == 0x10067640u ? 1u : (a0) == 0x1006764cu ? 2u : (a0) == 0x10067650u ? 3u : (a0) == 0x10067654u ? 4u : (a0) == 0x10067658u ? 5u : (a0) == 0x1006765cu ? 6u : (a0) == 0x10067660u ? 7u : (a0) == 0x10067664u ? 8u : (a0) == 0x10067668u ? 9u : (a0) == 0x1006766cu ? 10u : (a0) == 0x10067670u ? 11u : (a0) == 0x10067674u ? 12u : (a0) == 0x10067678u ? 13u : (a0) == 0x1006767eu ? 14u : (a0) == 0x10067682u ? 15u : (a0) == 0x10067686u ? 16u : (a0) == 0x1006768du ? 17u : (a0) == 0x10067691u ? 18u : (a0) == 0x10067695u ? 19u : (a0) == 0x100676a2u ? 20u : (a0) == 0x100676a7u ? 21u : (a0) == 0x100676acu ? 22u : (a0) == 0x100676b1u ? 23u : (a0) == 0x100676b6u ? 24u : (a0) == 0x100676c6u ? 25u : (a0) == 0x100676cau ? 26u : (a0) == 0x100676d2u ? 27u : (a0) == 0x100676d8u ? 28u : (a0) == 0x100676deu ? 29u : (a0) == 0x100676e2u ? 30u : (a0) == 0x100676e9u ? 31u : (a0) == 0x100676f1u ? 32u : (a0) == 0x100676f5u ? 33u : (a0) == 0x100676f9u ? 34u : (a0) == 0x100676fdu ? 35u : (a0) == 0x10067701u ? 36u : (a0) == 0x10067707u ? 37u : (a0) == 0x1006770du ? 38u : (a0) == 0x10067711u ? 39u : (a0) == 0x1006771bu ? 40u : (a0) == 0x1006771fu ? 41u : (a0) == 0x10067723u ? 42u : (a0) == 0x10067727u ? 43u : (a0) == 0x1006772bu ? 44u : (a0) == 0x1006772fu ? 45u : (a0) == 0x10067733u ? 46u : (a0) == 0x10067737u ? 47u : (a0) == 0x1006773bu ? 48u : (a0) == 0x1006773fu ? 49u : (a0) == 0x10067743u ? 50u : (a0) == 0x10067747u ? 51u : (a0) == 0x1006774bu ? 52u : (a0) == 0x1006774fu ? 53u : (a0) == 0x10067753u ? 54u : (a0) == 0x10067757u ? 55u : (a0) == 0x10067763u ? 56u : (a0) == 0x10067765u ? 57u : (a0) == 0x10067772u ? 58u : (a0) == 0x10067776u ? 59u : (a0) == 0x10067777u ? 60u : (a0) == 0x10067781u ? 61u : (a0) == 0x1006778cu ? 62u : (a0) == 0x10067797u ? 63u : 0u), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct x_menu_conf1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
