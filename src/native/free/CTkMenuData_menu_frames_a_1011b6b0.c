/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b6b0 */
#define XI_TYPED
#include "CTkMenuData_menu_frames_a_1011b6b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_103128b2_103128b2.h"

/* not converted yet: CTkMenuData_menu_frames_a_shared_step */
#ifdef XI_JUDGE32
#include "CTkMenuData_menu_frames_a_shared_step_1011b5f0.h"
#define CTkMenuData_menu_frames_a_shared_step(a0, a1, a2, a3, a4, a5, a6) (CTkMenuData_menu_frames_a_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkMenuData_menu_frames_a_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_SetJobChange */
#ifdef XI_JUDGE32
#include "YkMyroom_SetJobChange_1025b5c0.h"
#define YkMyroom_SetJobChange(a0) ((uintptr_t)(uint32_t)(YkMyroom_SetJobChange)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkMyroom_SetJobChange(uintptr_t);
#endif
/* not converted yet: fn_10312980 */
#ifdef XI_JUDGE32
#include "fn_10312980_10312980.h"
#define fn_10312980(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(fn_10312980)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t fn_10312980(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t CTkMenuData_menu_frames_a(uint32_t pnx_entry, struct o_1011b6b0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1011b6b0_1 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_1011b3b0_v237 *t16;
    struct o_1011b3b0_v236 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1011b3b0_v237 *t25;
    struct o_1011b3b0_v236 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1011b3b0_v237 *t34;
    struct o_1011b3b0_v236 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_1011b3b0_v236 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b6df;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b703;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b70a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b70e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b72b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b73e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b741;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b76f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b790;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b7a6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b7c8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b7de;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b800;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b816;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b839;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b858;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b870;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b87f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b88d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b8a7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b8b6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b8c4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1011b8e9;
        default:
            break;
    }
    t1 = *((uintptr_t *)arg_0x4);
    t2 = ((uintptr_t *)arg_0x4);
    arg_0x4 = 0u;
    self->f_0 = t1;
    t3 = (*t2) + 0x20u;
    *t2 = t3;
    if (((struct o_1011b6b0_v192 *)self->f_0)->f_1b == 0u)
    {
        eax = ((uint32_t)self->f_0 & 0xffffff00u) | ((struct o_1011b6b0_v192 *)self->f_0)->f_1b;
        esi = (uintptr_t)t2;
        loc_4 = t1;
        goto L_1011b858;
    }
    eax = ((uint32_t)self->f_0 & 0xffffff00u) | ((struct o_1011b6b0_v192 *)self->f_0)->f_1b;
    edx = t3;
    esi = (uintptr_t)t2;
    loc_4 = t1;
E_1011b6df:;
    t4 = ((uint8_t)eax) * 0x1cu;
    *out_eax = (uint8_t)eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t5 = (XI_AT(-28) Allocator_Generic(XI_ROOM(t4), &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (*out_ecx);
    if (t5 == 0)
    {
        eax = t5;
        goto L_1011b8e9;
    }
    ecx = t6;
    ebp = (uint8_t)eax;
    eax = t5;
E_1011b703:;
    if (((int32_t)((uint32_t)ebp - 1u)) >= 0)
    {
        edx = (uint32_t)ebp - 1u;
    E_1011b70a:;
        ecx = (uint32_t)eax + 0x18u;
        edx = (uint32_t)edx + 1u;
    L_1011b70e:;
    E_1011b70e:;
        ((uint32_t *)ecx)[-5] = 0u;
        ((uint32_t *)ecx)[-4] = 0u;
        ((uint32_t *)ecx)[-3] = 0u;
        ((uint32_t *)ecx)[-2] = 0u;
        ((uint32_t *)ecx)[-1] = 0u;
        *((uint32_t *)ecx) = 0u;
        if (edx != 1u)
        {
            ecx = (uintptr_t)(((uint32_t *)ecx) + (7));
            edx = (uint32_t)edx - 1u;
            goto L_1011b70e;
        }
        ecx = (uintptr_t)(((uint32_t *)ecx) + (7));
    }
E_1011b72b:;
    t7 = self->f_0;
    arg_0x4 = eax;
    if (((struct o_1011b6b0_v192 *)t7)->f_1b != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1011b6b0_v192 *)t7)->f_1b;
        edx = t7;
    E_1011b73e:;
        ebx = 0u;
        ebp = (uint32_t)eax + 4u;
    L_1011b741:;
    E_1011b741:;
        *out_eax = (uint32_t)ebp - 4u;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            pnx_callee_ebx = (*out_ebx);
            t8 = (CTkMenuData_menu_frames_a_shared_step((uint32_t)ebp - 4u, (uintptr_t)((struct o_1011b3b0_v236 **)esi), 2u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
        }
        t9 = (uint32_t)(*out_edx);
        *out_ecx = (uint32_t)ebp - 2u;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            pnx_callee_ebx = (*out_ebx);
            t10 = (CTkMenuData_menu_frames_a_shared_step((uint32_t)ebp - 2u, (uintptr_t)((struct o_1011b3b0_v236 **)esi), 2u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
        }
        t11 = (uint32_t)(*out_ecx);
        *out_ecx = t11;
        *out_edx = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        t12 = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        t13 = fn_10312980(t12, (uintptr_t)(&g_1036c1e4), 0xeu, 0u);
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        if (t13 != 0)
        {
            eax = t13;
            edx = t15;
        }
        else
        {
            eax = t13;
            ecx = t14;
            edx = t15;
        E_1011b76f:;
            *out_ebx = ebx;
            *out_eax = eax;
            t16 = ((struct o_1011b3b0_v237 *)YkMyroom_SetJobChange(eax));
            t17 = *((struct o_1011b3b0_v236 **)esi);
            t17->f_0 = t16->f_0;
            t18 = t16->f_4;
            t17->f_4 = t18;
            t19 = t16->f_8;
            t17->f_8 = t19;
            t20 = t16->f_c;
            t17->f_c = t20;
            eax = t20;
            edx = t19;
        }
    E_1011b790:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        *out_edx = edx;
        t21 = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        t22 = ((uint32_t)fn_10312980(t21, (uintptr_t)(((struct o_1036c1d4 *)&g_1036c19c.a_4[13])), 0xeu, 0u));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (t22 != 0u)
        {
            eax = t22;
            edx = t24;
        }
        else
        {
            eax = t22;
            ecx = t23;
            edx = t24;
        E_1011b7a6:;
            *out_ebx = ebx;
            *out_eax = eax;
            t25 = ((struct o_1011b3b0_v237 *)YkMyroom_SetJobChange(1u));
            t26 = *((struct o_1011b3b0_v236 **)esi);
            t26->f_0 = t25->f_0;
            t27 = t25->f_4;
            t26->f_4 = t27;
            t28 = t25->f_8;
            t26->f_8 = t28;
            t29 = t25->f_c;
            t26->f_c = t29;
            eax = t29;
            edx = (uintptr_t)t26;
        }
    E_1011b7c8:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        *out_edx = edx;
        t30 = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        t31 = ((uint32_t)fn_10312980(t30, (uintptr_t)(((struct o_1036c1c4 *)&g_1036c19c.a_4[9])), 0xfu, 0u));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if (t31 != 0u)
        {
            eax = t31;
            edx = t33;
        }
        else
        {
            eax = t31;
            ecx = t32;
            edx = t33;
        E_1011b7de:;
            *out_ebx = ebx;
            *out_eax = eax;
            t34 = ((struct o_1011b3b0_v237 *)YkMyroom_SetJobChange(5u));
            t35 = *((struct o_1011b3b0_v236 **)esi);
            t35->f_0 = t34->f_0;
            t36 = t34->f_4;
            t35->f_4 = t36;
            t37 = t34->f_8;
            t35->f_8 = t37;
            t38 = t34->f_c;
            t35->f_c = t38;
            eax = t38;
            edx = (uintptr_t)t35;
        }
    E_1011b800:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        *out_edx = edx;
        t39 = (uintptr_t)(*((struct o_1011b3b0_v236 **)esi));
        t40 = ((uint32_t)fn_10312980(t39, (uintptr_t)(((struct o_1036c1b0 *)&g_1036c19c.a_4[4])), 0x10u, 0u));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        if (t40 != 0u)
        {
            eax = t40;
            ecx = t41;
            edx = t42;
        }
        else
        {
        E_1011b816:;
            t43 = *((struct o_1011b3b0_v236 **)esi);
            t43->f_0 = g_1036c19c.f_0;
            t43->f_4 = *(&g_1036c19c.a_4[0]);
            t44 = ((struct o_1036c1a4 *)&g_1036c19c.a_4[1])->f_0;
            t43->f_8 = t44;
            t45 = *(&g_1036c19c.a_4[2]);
            t43->f_c = t45;
            eax = t44;
            ecx = t45;
            edx = (uintptr_t)t43;
        }
    E_1011b839:;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (*out_ebx);
            (CTkMenuData_menu_frames_a_shared_step(ebp, (uintptr_t)((struct o_1011b3b0_v236 **)esi), 0x10u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
        }
        t46 = (*out_ecx);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_1011b6b0_v192 *)self->f_0)->f_1b))
        {
            ecx = t46;
            edx = self->f_0;
            ebx = (uint32_t)ebx + 1u;
            ebp = ebp + 0x1cu;
            goto L_1011b741;
        }
        eax = ((struct o_1011b6b0_v192 *)self->f_0)->f_1b;
    }
L_1011b858:;
E_1011b858:;
    t47 = arg_0x4;
    t48 = self->f_0;
    self->f_4 = t47;
    self->f_10 = 0u;
    self->f_8 = 0u;
    if (((struct o_1011b6b0_v192 *)t48)->f_1d != 0u)
    {
        ecx = t47;
        edx = t48;
    E_1011b870:;
        *out_eax = ((struct o_100013c0_t3 *)esi)->f_0;
        *out_edx = edx;
        t49 = ((struct o_100013c0_t3 *)esi)->f_0;
        {
            *out_ecx = ecx;
            t50 = (XI_AT(-28) fn_103128b2(t49, out_ecx));
        }
        t51 = (*out_ecx);
        t52 = (*out_edx);
        if (((int32_t)t50) >= 0)
        {
            eax = t50;
            ecx = t51;
            edx = t52;
        E_1011b87f:;
            *out_eax = eax;
            t53 = StringPageDestroyAll(-32, (*out_ecx), eax, (*out_edx), 0xeu, eax, &pnx_callee_eax, out_ecx, out_edx);
            self->f_8 = t53;
        }
    }
E_1011b88d:;
    t54 = (((struct o_100013c0_t3 *)esi)->f_0 + ((struct o_1011b6b0_v192 *)self->f_0)->f_1d) + 1u;
    t55 = self->f_0;
    t56 = ((struct o_1011b6b0_v192 *)self->f_0)->f_1d;
    ((struct o_100013c0_t3 *)esi)->f_0 = t54;
    t57 = self->f_0;
    self->f_c = 0u;
    if (((struct o_1011b6b0_v192 *)t57)->f_1e != 0u)
    {
        eax = t57;
        edx = t56 + 1u;
    E_1011b8a7:;
        *out_eax = eax;
        *out_edx = edx;
        t58 = ((struct o_100013c0_t3 *)esi)->f_0;
        {
            *out_ecx = t58;
            t59 = (XI_AT(-28) fn_103128b2(t58, out_ecx));
        }
        t60 = (*out_ecx);
        t61 = (*out_edx);
        if (((int32_t)t59) >= 0)
        {
            eax = t59;
            ecx = t60;
            edx = t61;
        E_1011b8b6:;
            *out_eax = eax;
            t62 = StringPageDestroyAll(-32, (*out_ecx), eax, (*out_edx), 0xdu, eax, &pnx_callee_eax, out_ecx, out_edx);
            self->f_c = t62;
        }
    }
E_1011b8c4:;
    t63 = (((struct o_100013c0_t3 *)esi)->f_0 + ((struct o_1011b6b0_v192 *)self->f_0)->f_1e) + 1u;
    ((struct o_100013c0_t3 *)esi)->f_0 = t63;
    t64 = (uint32_t)loc_4 + ((uint32_t)((int16_t)((struct o_1011b6b0_v192 *)self->f_0)->f_0));
    ((struct o_100013c0_t3 *)esi)->f_0 = t64;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)loc_4 & 0xffffff00u) | 1u;
L_1011b8e9:;
E_1011b8e9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef CTkMenuData_menu_frames_a_shared_step
#undef StringPageDestroyAll
#undef YkMyroom_SetJobChange
#undef fn_10312980
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_menu_frames_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) CTkMenuData_menu_frames_a(((a0) == 0x1011b6dfu ? 1u : (a0) == 0x1011b703u ? 2u : (a0) == 0x1011b70au ? 3u : (a0) == 0x1011b70eu ? 4u : (a0) == 0x1011b72bu ? 5u : (a0) == 0x1011b73eu ? 6u : (a0) == 0x1011b741u ? 7u : (a0) == 0x1011b76fu ? 8u : (a0) == 0x1011b790u ? 9u : (a0) == 0x1011b7a6u ? 10u : (a0) == 0x1011b7c8u ? 11u : (a0) == 0x1011b7deu ? 12u : (a0) == 0x1011b800u ? 13u : (a0) == 0x1011b816u ? 14u : (a0) == 0x1011b839u ? 15u : (a0) == 0x1011b858u ? 16u : (a0) == 0x1011b870u ? 17u : (a0) == 0x1011b87fu ? 18u : (a0) == 0x1011b88du ? 19u : (a0) == 0x1011b8a7u ? 20u : (a0) == 0x1011b8b6u ? 21u : (a0) == 0x1011b8c4u ? 22u : (a0) == 0x1011b8e9u ? 23u : 0u), (struct o_1011b6b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1011b6b0_1 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
