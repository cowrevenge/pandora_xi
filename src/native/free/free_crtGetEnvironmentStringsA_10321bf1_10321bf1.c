/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321bf1 */
#define XI_TYPED
#include "free_crtGetEnvironmentStringsA_10321bf1_10321bf1.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
uintptr_t free_crtGetEnvironmentStringsA_10321bf1(uint32_t pnx_entry, void *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(void **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    void *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct o_10001e70_v187 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    struct o_10004f10_18 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    struct o_10004f10_18 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10001e70_v187 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c0c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c0e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c14;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c20;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c26;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c30;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            ebx = 0u;
            esi = 0u;
            edi = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c3f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c48;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c4c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c4e;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c58;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c5f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c66;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c6d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c86;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c8c;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c92;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321c9b;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321ca8;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cac;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cb5;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cba;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cbe;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cc5;
        case 25:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            ebx = 0u;
            edi = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cc9;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cce;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cd2;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cd8;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cde;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321ce4;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321ce9;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cee;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            ebx = 0u;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321cf9;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321d00;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321d04;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321d0c;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321d0f;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321d16;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            self = l_8;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321d1a;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10321d1c;
        default:
            break;
    }
E_10321bf1:;
    if (g_109b29d4 != 0)
    {
        eax = g_109b29d4;
        ebp = g_103292e4;
        goto L_10321c3f;
    }
    eax = g_109b29d4;
    ebp = g_103292e4;
E_10321c0c:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (struct o_10001e70_v187 *)((struct o_10001e70_v187 *)(XI_CALL_AT(-24, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self)));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_10321c0e:;
    if (((struct o_10001e70_v187 *)eax) == 0)
    {
        goto L_10321c20;
    }
    esi = (uintptr_t)((struct o_10001e70_v187 *)eax);
E_10321c14:;
    g_109b29d4 = 1u;
L_10321c48:;
E_10321c48:;
    if (esi != 0)
    {
        goto L_10321c58;
    }
E_10321c4c:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (struct o_10001e70_v187 *)((struct o_10001e70_v187 *)(XI_CALL_AT(-24, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx)));
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    eax = (uintptr_t)t7;
    ecx = t8;
    edx = t9;
E_10321c4e:;
    if (((struct o_10001e70_v187 *)eax) == 0)
    {
        goto L_10321d1a;
    }
    esi = (uintptr_t)((struct o_10001e70_v187 *)eax);
L_10321c58:;
E_10321c58:;
    t10 = ((struct o_1002d9a0_2 *)esi)->f_0;
    if (((uint16_t)t10) == 0u)
    {
        eax = esi;
        goto L_10321c6d;
    }
    eax = esi;
L_10321c5f:;
E_10321c5f:;
    t11 = ((struct o_10080d20_v71 *)eax)[1].f_0;
    if (((uint16_t)t11) != 0u)
    {
        eax = (uintptr_t)((((struct o_10080d20_v71 *)eax) + (1)));
        goto L_10321c5f;
    }
    eax = (uintptr_t)((((struct o_10080d20_v71 *)eax) + (1)));
E_10321c66:;
    t12 = ((struct o_10080d20_v71 *)eax)[1].f_0;
    if (((uint16_t)t12) != 0u)
    {
        eax = (uintptr_t)((((struct o_10080d20_v71 *)eax) + (1)));
        goto L_10321c5f;
    }
    eax = (uintptr_t)((((struct o_10080d20_v71 *)eax) + (1)));
L_10321c6d:;
E_10321c6d:;
    t13 = ((uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)esi)) >> 1u)) + 1u;
    *out_eax = t13;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = g_10329154;
    t15 = XI_CALL_AT(-24, (uintptr_t)t14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    edi = t14;
    loc_4 = t13;
E_10321c86:;
    if (eax == 0)
    {
        ebx = 0u;
        loc_8 = (uintptr_t)self;
    }
    else
    {
        ebp = eax;
    E_10321c8c:;
        *out_eax = eax;
        t18 = (uint32_t)(XI_AT(-32) fn_10312fd6(ebp, out_ecx));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
        loc_1c = ebp;
    E_10321c92:;
        if (eax == 0)
        {
            ecx = loc_1c;
            ebx = 0u;
            loc_8 = eax;
        }
        else
        {
            ecx = loc_1c;
            loc_8 = eax;
        E_10321c9b:;
            *out_eax = eax;
            *out_edx = edx;
            t20 = XI_CALL_AT(-24, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 9u, (uintptr_t)ecx, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)((uint32_t)loc_4), (uintptr_t)eax, (uintptr_t)ebp, (uintptr_t)0u, (uintptr_t)0u);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
        E_10321ca8:;
            if (eax == 0)
            {
            E_10321cac:;
                *out_ebx = 0u;
                *out_eax = eax;
                t23 = ((uint32_t)fn_10312eed(-32, ecx, loc_8, ebp, ebx, edi, edx, esi, 0u, out_eax, out_ecx, out_edx));
                t24 = (uint32_t)(*out_edx);
                eax = t23;
                edx = t24;
                loc_1c = loc_8;
            E_10321cb5:;
                ecx = loc_1c;
                loc_8 = 0u;
            }
        E_10321cba:;
            ebx = loc_8;
        }
    }
E_10321cbe:;
    *out_eax = XI_CALL_AT(-24, (uintptr_t)g_103292dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
E_10321cc5:;
    eax = ebx;
L_10321d1c:;
E_10321d1c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10321c20:;
E_10321c20:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (struct o_10004f10_18 *)((struct o_10004f10_18 *)(XI_CALL_AT(-24, (uintptr_t)g_103292e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
E_10321c26:;
    if (((struct o_10004f10_18 *)eax) == 0)
    {
        goto L_10321d1a;
    }
    edi = (uintptr_t)((struct o_10004f10_18 *)eax);
E_10321c30:;
    g_109b29d4 = 2u;
L_10321cce:;
E_10321cce:;
    if (edi != 0)
    {
        goto L_10321cde;
    }
E_10321cd2:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = (struct o_10004f10_18 *)((struct o_10004f10_18 *)(XI_CALL_AT(-24, (uintptr_t)g_103292e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u)));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = (uintptr_t)t25;
    ecx = t26;
    edx = t27;
E_10321cd8:;
    if (((struct o_10004f10_18 *)eax) == 0)
    {
        goto L_10321d1a;
    }
    edi = (uintptr_t)((struct o_10004f10_18 *)eax);
L_10321cde:;
E_10321cde:;
    t28 = ((struct o_10064440_0 *)edi)->f_0;
    if (((uint8_t)t28) == 0u)
    {
        eax = edi;
        goto L_10321cee;
    }
    eax = edi;
L_10321ce4:;
E_10321ce4:;
    t29 = ((struct o_10004f10_v370 *)eax)[1].f_0;
    if (((uint8_t)t29) != 0u)
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_10321ce4;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
E_10321ce9:;
    t30 = ((struct o_10004f10_v370 *)eax)[1].f_0;
    if (((uint8_t)t30) != 0u)
    {
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_10321ce4;
    }
    eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
L_10321cee:;
E_10321cee:;
    t31 = ((uint32_t)eax - (uint32_t)edi) + 1u;
    *out_eax = t31;
    t32 = (uint32_t)(XI_AT(-32) fn_10312fd6(t31, out_ecx));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    ebp = t31;
    loc_1c = t31;
E_10321cf9:;
    if (eax != 0)
    {
        ecx = loc_1c;
        esi = eax;
    E_10321d04:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t34 = ((uint32_t)fn_103169e0(-40, 0x0u, esi, edi, ebp, in_df, eax, ecx, edi, esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t35 = (*out_ecx);
        t36 = (uint32_t)(*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_10321d0c:;
    }
    else
    {
        ecx = loc_1c;
    E_10321d00:;
        esi = 0u;
    }
E_10321d0f:;
    *out_eax = XI_CALL_AT(-24, (uintptr_t)g_103292d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
E_10321d16:;
    eax = esi;
    loc_4 = (uintptr_t)self;
    loc_8 = (uintptr_t)self;
    goto L_10321d1c;
L_10321c3f:;
E_10321c3f:;
    if (eax != 1u)
    {
        goto L_10321cc9;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    goto L_10321c48;
L_10321cc9:;
E_10321cc9:;
    if (eax != 2u)
    {
        goto L_10321d1a;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 0u;
    goto L_10321cce;
L_10321d1a:;
E_10321d1a:;
    eax = 0u;
    loc_4 = (uintptr_t)self;
    loc_8 = (uintptr_t)self;
    goto L_10321d1c;
    return eax;
}

#undef fn_10312eed
#undef fn_103169e0
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_crtGetEnvironmentStringsA_10321bf1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) free_crtGetEnvironmentStringsA_10321bf1(((a0) == 0x10321c0cu ? 1u : (a0) == 0x10321c0eu ? 2u : (a0) == 0x10321c14u ? 3u : (a0) == 0x10321c20u ? 4u : (a0) == 0x10321c26u ? 5u : (a0) == 0x10321c30u ? 6u : (a0) == 0x10321c3fu ? 7u : (a0) == 0x10321c48u ? 8u : (a0) == 0x10321c4cu ? 9u : (a0) == 0x10321c4eu ? 10u : (a0) == 0x10321c58u ? 11u : (a0) == 0x10321c5fu ? 12u : (a0) == 0x10321c66u ? 13u : (a0) == 0x10321c6du ? 14u : (a0) == 0x10321c86u ? 15u : (a0) == 0x10321c8cu ? 16u : (a0) == 0x10321c92u ? 17u : (a0) == 0x10321c9bu ? 18u : (a0) == 0x10321ca8u ? 19u : (a0) == 0x10321cacu ? 20u : (a0) == 0x10321cb5u ? 21u : (a0) == 0x10321cbau ? 22u : (a0) == 0x10321cbeu ? 23u : (a0) == 0x10321cc5u ? 24u : (a0) == 0x10321cc9u ? 25u : (a0) == 0x10321cceu ? 26u : (a0) == 0x10321cd2u ? 27u : (a0) == 0x10321cd8u ? 28u : (a0) == 0x10321cdeu ? 29u : (a0) == 0x10321ce4u ? 30u : (a0) == 0x10321ce9u ? 31u : (a0) == 0x10321ceeu ? 32u : (a0) == 0x10321cf9u ? 33u : (a0) == 0x10321d00u ? 34u : (a0) == 0x10321d04u ? 35u : (a0) == 0x10321d0cu ? 36u : (a0) == 0x10321d0fu ? 37u : (a0) == 0x10321d16u ? 38u : (a0) == 0x10321d1au ? 39u : (a0) == 0x10321d1cu ? 40u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
