/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218340 */
#define XI_TYPED
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawAnchor_10218540.h"

/* not converted yet: CTkMouse_CTkMouse_SetMousePoint */
#ifdef XI_JUDGE32
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#ifdef XI_STACK
#define CTkMouse_CTkMouse_SetMousePoint(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkMouse_CTkMouse_SetMousePoint)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CTkMouse_CTkMouse_SetMousePoint(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkMouse_CTkMouse_SetMousePoint)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CTkMouse_CTkMouse_SetMousePoint(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMouse_CTkMouse_SetMousePoint(sp, ...) (CTkMouse_CTkMouse_SetMousePoint)(__VA_ARGS__)
#endif
uintptr_t FaqWndMainW_drawAnchor(uint32_t pnx_entry, struct o_10218340_1 *self, uintptr_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10218340_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n18577 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_n18577 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218363;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218373;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218386;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218396;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102183b9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102183d0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102183dc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102183e9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102183f7;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021840e;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218418;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021841f;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021842f;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218437;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218443;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218445;
        case 17:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218449;
        case 18:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218450;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021845c;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218464;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218470;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218484;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021848a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1021848f;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102184ac;
        case 26:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102184b8;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102184ce;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102184d3;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102184d8;
        case 30:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102184e3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10218528;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    t1 = arg_0x4;
    l_8.f_0 = t1;
    l_18.f_0 = in_edi;
    if (((int32_t)((struct o_10119c00_v220 *)arg_0x8)->f_0) < ((int16_t)self->f_52))
    {
        eax = (uint32_t)((int16_t)self->f_52);
        loc_8 = t1;
        goto L_10218528;
    }
    eax = (uint32_t)((int16_t)self->f_52);
    ecx = ((struct o_10119c00_v220 *)arg_0x8)->f_0;
    edx = (uintptr_t)((struct o_10119c00_v220 *)arg_0x8);
    loc_8 = t1;
E_10218363:;
    if (((int32_t)ecx) > ((int32_t)((uint32_t)eax + self->f_5a)))
    {
        goto L_10218528;
    }
E_10218373:;
    t2 = ((struct o_10096c90_v1259 *)edx)->f_4;
    t3 = self->f_54;
    t4 = ((struct o_10096c90_v1259 *)edx)->f_4;
    arg_0x8 = t2;
    if (((int32_t)t4) < ((int16_t)t3))
    {
        eax = (uint32_t)((int16_t)t3);
        goto L_10218528;
    }
    eax = (uint32_t)((int16_t)t3);
    edx = t2;
E_10218386:;
    if (((int32_t)edx) > ((int32_t)((uint32_t)eax + self->f_5c)))
    {
        goto L_10218528;
    }
E_10218396:;
    t5 = (uint32_t)((int16_t)((struct o_10218340_16 *)arg_0xc)->f_2);
    t6 = ((struct o_10218340_16 *)arg_0xc)->f_2;
    t7 = arg_0xc;
    t8 = self->f_36;
    t9 = self->f_54;
    arg_0xc = t5;
    if (((int32_t)t5) < ((int32_t)(t8 + ((uint32_t)((int16_t)t9)))))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | t6;
        goto L_10218528;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | t6;
    edx = t5;
    ebx = t7;
    edi = t8 + ((uint32_t)((int16_t)t9));
E_102183b9:;
    if (((int16_t)((uint32_t)eax + (((uint32_t)edx & 0xffff0000u) | ((struct o_1005e360_v2 *)ebx)->f_a))) >= ((int16_t)(self->f_54 + self->f_5c)))
    {
        eax = (uint32_t)eax + (((uint32_t)edx & 0xffff0000u) | ((struct o_1005e360_v2 *)ebx)->f_a);
        goto L_10218528;
    }
    eax = (uint32_t)eax + (((uint32_t)edx & 0xffff0000u) | ((struct o_1005e360_v2 *)ebx)->f_a);
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1005e360_v2 *)ebx)->f_a;
    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(self->f_54 + self->f_5c));
E_102183d0:;
    if (((uint16_t)arg_0x4) != 0u)
    {
        goto L_10218528;
    }
E_102183dc:;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_10218528;
    }
E_102183e9:;
    if (self->f_344 != 0)
    {
        eax = self->f_344;
        goto L_10218528;
    }
E_102183f7:;
    t10 = self->f_4a_2;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t)(t10 >> 0xcu)))) << 0);
    if (((uint16_t)(t10 >> 0xcu)) != 0u)
    {
        edi = ((uint32_t)edi & 0xffff0000u) | (t10 >> 0xcu);
        goto L_102184d3;
    }
    edi = ((uint32_t)edi & 0xffff0000u) | (t10 >> 0xcu);
E_1021840e:;
    if ((self->f_4b_1 & 0xfu) == 0u)
    {
        goto L_102184d3;
    }
E_10218418:;
    if (((int32_t)ecx) < ((int16_t)(*((uint16_t *)ebx))))
    {
        edi = (uint32_t)((int16_t)(*((uint16_t *)ebx)));
        goto L_10218445;
    }
    edi = (uint32_t)((int16_t)(*((uint16_t *)ebx)));
E_1021841f:;
    if (((int32_t)ecx) > ((int32_t)((uint32_t)edi + ((struct o_10004760_2 *)ebx)->f_8)))
    {
        ebx = arg_0x8;
        goto L_10218449;
    }
    ebx = arg_0x8;
E_1021842f:;
    if (((int32_t)ebx) < ((int32_t)arg_0xc))
    {
        edi = arg_0xc;
        goto L_10218449;
    }
    edi = arg_0xc;
E_10218437:;
    if (((int32_t)ebx) <= ((int32_t)((uint32_t)edi + ((uint16_t)edx))))
    {
        edx = (uint32_t)edi + ((uint16_t)edx);
        goto L_10218470;
    }
E_10218443:;
L_10218449:;
E_10218449:;
    if (((int32_t)ecx) < ((int16_t)((struct o_10214980_1 *)arg4)->f_0))
    {
        edx = (uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_0);
        goto L_102184ce;
    }
    edx = (uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_0);
E_10218450:;
    if (((int32_t)ecx) > ((int32_t)((uint32_t)edx + ((struct o_10214980_1 *)arg4)->f_8)))
    {
        edi = (uint32_t)edx + ((struct o_10214980_1 *)arg4)->f_8;
        goto L_102184ce;
    }
    edi = (uint32_t)edx + ((struct o_10214980_1 *)arg4)->f_8;
E_1021845c:;
    if (((int32_t)ebx) < ((int16_t)((struct o_10214980_1 *)arg4)->f_2))
    {
        goto L_102184ce;
    }
    ecx = (uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_2);
E_10218464:;
    if (((int32_t)ebx) > ((int32_t)((uint32_t)ecx + ((struct o_10214980_1 *)arg4)->f_a)))
    {
        edx = (uint32_t)ecx + ((struct o_10214980_1 *)arg4)->f_a;
        goto L_102184ce;
    }
    edx = (uint32_t)ecx + ((struct o_10214980_1 *)arg4)->f_a;
L_10218470:;
E_10218470:;
    t11 = self->f_4a_2;
    self->f_20 = (uint8_t)0u;
    if (((uint8_t)t11) != 0u)
    {
        eax = ((uint32_t)arg4 & 0xffff0000u) | t11;
        edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)arg5);
        goto L_1021848a;
    }
    eax = ((uint32_t)arg4 & 0xffff0000u) | t11;
    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)arg5);
E_10218484:;
    if (self->f_14 == ((uint16_t)edi))
    {
        goto L_1021848f;
    }
L_1021848a:;
E_1021848a:;
    *out_edx = edx;
    (XI_AT(-28) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
L_1021848f:;
E_1021848f:;
    self->f_4a_1 = (uint8_t)0u;
    self->f_4b_1 = (uint8_t)(self->f_4b_1 & 0xf0u);
    self->f_14 = (uint16_t)((uint16_t)edi);
    l_8.f_0 = 1u;
    if (((uint16_t)arg6) != 0u)
    {
    E_102184ac:;
        self->f_20 = (uint8_t)1u;
        self->f_1e = (uint16_t)((uint16_t)arg7);
    }
E_102184b8:;
    *out_eax = 1u;
    t14 = FaqWndMainW_FaqWndMainW_touch_globals_for_drawAnchor();
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t14 & 0xffff0000u) | 1u;
L_10218445:;
E_10218445:;
    ebx = arg_0x8;
    goto L_10218449;
L_102184ce:;
E_102184ce:;
    edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)arg_0x4);
L_102184d3:;
E_102184d3:;
    if (((uint16_t)edi) == 0u)
    {
        eax = arg4;
    }
    else
    {
    E_102184d8:;
        if (self->f_14 != ((uint16_t)arg5))
        {
            eax = arg4;
        }
        else
        {
        E_102184e3:;
            self->f_20 = (uint8_t)0u;
            l_1c.f_0 = 0u;
            t15 = ((uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_0)) + (((struct o_10214980_1 *)arg4)->f_8 >> 1u);
            l_8.f_0 = t15;
            l_20.f_0 = (uintptr_t)(&l_8);
            t16 = ((uint32_t)((int16_t)((struct o_10214980_1 *)arg4)->f_2)) + (((struct o_10214980_1 *)arg4)->f_a >> 1u);
            ((struct o_10002780_0 *)&l_8.f_4)->f_0 = t16;
            t17 = CTkMouse_CTkMouse_SetMousePoint(-36, *((uintptr_t *)&g_104e1958.a_0[0].p_3f4), (uintptr_t)(&l_8), (*out_ebx), (*out_edi), (*out_esi), 0u, (uintptr_t)(&l_8), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            self->f_4b_1 = (uint8_t)0u;
            l_8.f_0 = 1u;
            eax = t17;
            loc_8 = 1u;
        }
    }
L_10218528:;
E_10218528:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)loc_8);
}

#undef CTkMouse_CTkMouse_SetMousePoint
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_drawAnchor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) FaqWndMainW_drawAnchor(((a0) == 0x10218363u ? 1u : (a0) == 0x10218373u ? 2u : (a0) == 0x10218386u ? 3u : (a0) == 0x10218396u ? 4u : (a0) == 0x102183b9u ? 5u : (a0) == 0x102183d0u ? 6u : (a0) == 0x102183dcu ? 7u : (a0) == 0x102183e9u ? 8u : (a0) == 0x102183f7u ? 9u : (a0) == 0x1021840eu ? 10u : (a0) == 0x10218418u ? 11u : (a0) == 0x1021841fu ? 12u : (a0) == 0x1021842fu ? 13u : (a0) == 0x10218437u ? 14u : (a0) == 0x10218443u ? 15u : (a0) == 0x10218445u ? 16u : (a0) == 0x10218449u ? 17u : (a0) == 0x10218450u ? 18u : (a0) == 0x1021845cu ? 19u : (a0) == 0x10218464u ? 20u : (a0) == 0x10218470u ? 21u : (a0) == 0x10218484u ? 22u : (a0) == 0x1021848au ? 23u : (a0) == 0x1021848fu ? 24u : (a0) == 0x102184acu ? 25u : (a0) == 0x102184b8u ? 26u : (a0) == 0x102184ceu ? 27u : (a0) == 0x102184d3u ? 28u : (a0) == 0x102184d8u ? 29u : (a0) == 0x102184e3u ? 30u : (a0) == 0x10218528u ? 31u : 0u), (struct o_10218340_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10218340_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
