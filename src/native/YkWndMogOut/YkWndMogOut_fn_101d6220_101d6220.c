/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6220 */
#define XI_TYPED
#include "YkWndMogOut_fn_101d6220_101d6220.h"
#include "YkMyroom_Clone_step_marker_display_enabled_10097e20.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"

/* not converted yet: menu_roomlist_fn_100f9760 */
#ifdef XI_JUDGE32
#include "menu_roomlist_fn_100f9760_100f9760.h"
#define menu_roomlist_fn_100f9760(a0, a1) (menu_roomlist_fn_100f9760)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void menu_roomlist_fn_100f9760(uintptr_t, uintptr_t *);
#endif
uint32_t YkWndMogOut_fn_101d6220(uintptr_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (gcConfInvisGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101d6259;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (!(g_10485824.f_0_1 & 1u))
    {
        goto L_101d6241;
    }
    if ((*((uint16_t *)((unsigned char *)&g_10485678.f_0_4 + 2))) >= 3u)
    {
        goto L_101d6252;
    }
L_101d6241:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (YkMyroom_Clone_step_marker_display_enabled(0x86du, eax, out_ecx, out_edx), 0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_101d6259;
    }
    ecx = t5;
    edx = t6;
L_101d6252:;
    eax = 1u;
L_101d625b:;
    ((struct o_101d6220_0 *)self)->f_19 = (uint8_t)((uint8_t)((uint32_t)eax));
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = g_104dfd98;
    t8 = (menu_roomlist_fn_100f9760(t7, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t9 = (uint32_t)(*out_ecx);
    t10 = (uint32_t)(*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = (gcConfInvisGet(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (((t11 << 0x18u) >> 0x18u) == 0u)
    {
        edx = t16;
        loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t11) << 0x18u);
        goto L_101d62a4;
    }
    eax = t14;
    edx = t16;
    ebx = (t8 & 0xffffff00u) | (t8 & 1u);
    loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t11) << 0x18u);
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_101d62a4;
    }
    if (((struct o_101d6220_0 *)self)->f_1b != 0u)
    {
        goto L_101d62a4;
    }
    if (((uint8_t)ebx) == 0u)
    {
        goto L_101d62a4;
    }
    ((struct o_101d6220_0 *)self)->f_1a = (uint8_t)1u;
    *out_edx = edx;
    return 1u;
L_101d6259:;
    eax = 0u;
    goto L_101d625b;
L_101d62a4:;
    ((struct o_101d6220_0 *)self)->f_1a = (uint8_t)0u;
    *out_edx = edx;
    return 0u;
}

#undef menu_roomlist_fn_100f9760

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_fn_101d6220(a0, a1, a2, a3, a4) YkWndMogOut_fn_101d6220((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
