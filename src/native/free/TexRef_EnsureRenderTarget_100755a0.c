/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100755a0 */
#define XI_TYPED
#include "TexRef_EnsureRenderTarget_100755a0.h"
#include "CAcc_ctor_1000cfb0.h"
#include "CMoDX_CreateTexture_1006a150.h"
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: App_InitScene_shared_step_a */
#ifdef XI_JUDGE32
#include "App_InitScene_shared_step_a_1000ad70.h"
#ifdef XI_STACK
#define App_InitScene_shared_step_a(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(App_InitScene_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define App_InitScene_shared_step_a(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(App_InitScene_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t App_InitScene_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define App_InitScene_shared_step_a(sp, ...) (App_InitScene_shared_step_a)(__VA_ARGS__)
#endif
void TexRef_EnsureRenderTarget(uint32_t pnx_entry, struct o_101177d0_v775 **self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_101177d0_v775 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct o_100013c0_v172 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100755a0_v86 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100755ae;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100755b4;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100755c6;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100755d9;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100755dd;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100755e4;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100755ee;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100755f7;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_10075605;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_10075613;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1007561d;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1007568c;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (g_1047d158 == 0)
    {
        eax = in_eax;
        ecx = g_1047d158;
        edx = in_edx;
        goto L_100755ee;
    }
    ecx = g_1047d158;
E_100755ae:;
    if ((*self) == 0)
    {
        eax = (uintptr_t)(*self);
        goto L_100755c6;
    }
    eax = (uintptr_t)(*self);
E_100755b4:;
    l_c.f_0 = in_ebx;
    if (g_1047d200.f_0_4 != ((struct o_10062900_v373 *)eax)->f_24)
    {
        edx = ((struct o_10062900_v373 *)eax)->f_24;
        goto L_100755d9;
    }
L_100755c6:;
E_100755c6:;
    if (g_1047d150.f_0_4 == ((struct o_10062900_v386 *)eax)->f_26)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        goto L_1007568c;
    }
    edx = ((struct o_10062900_v386 *)eax)->f_26;
    eax = g_1047d150.f_0_4;
L_100755d9:;
E_100755d9:;
    if (ecx != 0)
    {
    E_100755dd:;
        l_c.f_0 = 1u;
        *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
        *out_edx = edx;
        t1 = *((struct o_100013c0_v172 **)ecx);
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_100755e4:;
    g_1047d158 = 0u;
L_100755ee:;
E_100755ee:;
    if ((*self) == 0)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
    }
    else
    {
    E_100755f7:;
        l_c.f_0 = 0x10u;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (uint32_t)(XI_AT(-16) Mem_AllocDefault(0x10u, (*out_edx), out_ecx, out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
        E_10075613:;
            g_1047d158 = 0u;
        }
        else
        {
            eax = t5;
            edx = t6;
        E_10075605:;
            *out_eax = (uintptr_t)((struct o_100755a0_v86 *)eax);
            t7 = ((struct o_100755a0_v86 *)CAcc_ctor((struct o_1000cfb0_0 *)((struct o_100755a0_v86 *)eax)));
            g_1047d158 = (uintptr_t)t7;
        }
    E_1007561d:;
        t8 = (*self)->f_24;
        g_1047d200.f_0_4 = t8;
        l_c.f_0 = (uintptr_t)(&l_4);
        t9 = (*self)->f_26;
        g_1047d150.f_0_4 = t9;
        l_10.f_0 = t9;
        l_14.f_0 = t8;
        l_4.f_0 = 0u;
        *out_eax = t8;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t10 = (XI_AT(-24) CMoDX_CreateTexture(0u, (struct o_1006a150_1 *)g_1047bfa8, t8, t9, (struct o_10004eb0_0 *)(&l_4), &pnx_callee_eax));
        }
        t11 = g_1047d158;
        ((struct o_10075490_v2 *)t11)->f_4 = t10;
        t12 = g_1047d158;
        ((struct o_10075490_v2 *)t12)->f_8 = 0u;
        t13 = ((uint32_t)t11 & 0xffff0000u) | g_1047d150.f_0_2;
        l_c.f_0 = t13;
        t14 = ((uint32_t)t12 & 0xffff0000u) | g_1047d200.f_0_2;
        l_10.f_0 = t14;
        *out_eax = 0u;
        t15 = ((uint32_t)App_InitScene_shared_step_a(-20, g_1045666c, t14, t13, (*out_esi), &pnx_callee_eax));
        ((struct o_10075490_v2 *)g_1047d158)->f_c = t15;
        loc_4 = 0u;
        loc_8 = l_8.f_0;
    }
L_1007568c:;
E_1007568c:;
    *out_ebx = in_ebx;
    *out_esi = loc_8;
    return;
}

#undef App_InitScene_shared_step_a
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexRef_EnsureRenderTarget(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) TexRef_EnsureRenderTarget(((a0) == 0x100755aeu ? 1u : (a0) == 0x100755b4u ? 2u : (a0) == 0x100755c6u ? 3u : (a0) == 0x100755d9u ? 4u : (a0) == 0x100755ddu ? 5u : (a0) == 0x100755e4u ? 6u : (a0) == 0x100755eeu ? 7u : (a0) == 0x100755f7u ? 8u : (a0) == 0x10075605u ? 9u : (a0) == 0x10075613u ? 10u : (a0) == 0x1007561du ? 11u : (a0) == 0x1007568cu ? 12u : 0u), (struct o_101177d0_v775 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101177d0_v775 **)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
