/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da2e0 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da2e0_101da2e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "auction_send_sort_request_100dfa40.h"
#include "auction_sort_init_slots_101d7310.h"
#include "auction_sort_read_inner_step_101d7640.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextInputFiles_FileMngSubmitPathKind1 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngSubmitPathKind1(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define TextInputFiles_FileMngSubmitPathKind1(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void TextInputFiles_FileMngSubmitPathKind1(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngSubmitPathKind1(sp, ...) (TextInputFiles_FileMngSubmitPathKind1)(__VA_ARGS__)
#endif
/* not converted yet: XiFileManager_getUserFileSize */
#ifdef XI_JUDGE32
#include "XiFileManager_getUserFileSize_101c4b60.h"
#ifdef XI_STACK
#define XiFileManager_getUserFileSize(sp, a0, a2, a3) (XiFileManager_getUserFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_getUserFileSize(sp, a0, a2, a3) (XiFileManager_getUserFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_getUserFileSize(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_getUserFileSize(sp, ...) (XiFileManager_getUserFileSize)(__VA_ARGS__)
#endif
void YkWndAuctionMain_fn_101da2e0(uint32_t pnx_entry, void *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_101da2e0_8 *machine_ebp, struct o_101da2e0_9 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_101da2e0_9 *t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_10003710_t3 *t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t4;
    struct o_101d7600_2 *t5;
    uint32_t t6;
    struct o_101da2e0_8 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101d7870;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d7890;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d78aa;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d78ae;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_esi = l_8;
            goto E_101d78da;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_c;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_esi = l_8;
            goto E_101d78f9;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d7903;
        case 8:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d7907;
        case 9:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d790f;
        case 10:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d7927;
        case 11:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_esi = l_8;
            goto E_101d7930;
        case 12:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4;
            *out_ebp = l_4;
            goto E_101d7949;
        case 13:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4;
            *out_ebp = l_4;
            goto E_101d7951;
        case 14:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101da301;
        case 15:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101da30f;
        case 16:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101da31d;
        case 17:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101da327;
        case 18:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101da332;
        case 19:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101da345;
        case 20:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101da35a;
        case 21:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uintptr_t)((struct o_101da2e0_8 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101da362;
        default:
            break;
    }
E_101da2e0:;
    g_1066344e = (uint8_t)0u;
    g_1066344c = (uint8_t)0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    *out_eax = (XI_AT(-20) auction_send_sort_request(((void *)(*out_ecx)), 0xffffffffu, eax, (uint32_t)edx, out_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (g_10663444 != 0)
    {
        eax = (uintptr_t)g_10663444;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)g_10663444;
        ecx = t1;
        edx = t2;
    E_101da301:;
        *out_eax = eax;
        t3 = ((struct o_10003710_t3 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x54u), out_eax, out_ecx, out_edx)));
        t4 = (uint32_t)(*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
        E_101da31d:;
            g_10663444 = 0;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t4;
        E_101da30f:;
            *out_eax = (uintptr_t)((struct o_10003710_t3 *)eax);
            *out_edx = (uint32_t)edx;
            t5 = (auction_sort_init_slots((struct o_101d7310_0 *)((struct o_10003710_t3 *)eax)), (struct o_101d7600_2 *)0);
            t6 = (uint32_t)(*out_edx);
            g_10663444 = t5;
            eax = (uintptr_t)t5;
            edx = t6;
        }
    }
E_101da327:;
    if (g_10663448 != 0)
    {
        ecx = (uintptr_t)g_10663448;
        goto L_101da362;
    }
    ecx = (uintptr_t)g_10663448;
E_101da332:;
    *out_eax = eax;
    t7 = ((struct o_101da2e0_8 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x574u), out_eax, out_ecx, out_edx)));
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        edx = t8;
        goto L_101da35a;
    }
    eax = (uintptr_t)t7;
    edx = t8;
    esi = (uintptr_t)t7;
E_101da345:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t9 = (auction_sort_read_inner_step((void *)((struct o_101da2e0_8 *)esi), edi, (uintptr_t)((struct o_101da2e0_8 *)esi), &pnx_callee_edi, &pnx_callee_esi), 0u);
    t10 = (uint32_t)(*out_edx);
    g_10663448 = ((struct o_101da2e0_8 *)esi);
    eax = t9;
    ecx = (uintptr_t)((struct o_101da2e0_8 *)esi);
    edx = t10;
L_101d7870:;
E_101d7870:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t11 = g_10662dcc;
    t12 = (XiFileManager_getUserFileSize(-20, eax, out_ecx, out_edx), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0x574u)
    {
        eax = t12;
        edx = t14;
        ebp = (uintptr_t)((struct o_101da2e0_8 *)ecx);
        ecx = t13;
        esi = t12;
        goto L_101d78aa;
    }
    eax = t12;
    edx = t14;
    ebp = (uintptr_t)((struct o_101da2e0_8 *)ecx);
E_101d7890:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = g_10662dcc;
    t16 = (TextInputFiles_FileMngSubmitPathKind1(-76, t15, ebp, ebp, eax, out_ecx, out_edx), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    esi = t16;
L_101d7903:;
E_101d7903:;
    if (((int32_t)esi) < 0)
    {
        goto L_101d7927;
    }
E_101d7907:;
    if (esi != 0x574u)
    {
        goto L_101d7927;
    }
E_101d790f:;
    *out_edx = (uintptr_t)(&((struct o_101da2e0_v222 *)ebp)->f_8);
    t30 = (YkWndMapMain_fn_101c8c50((uintptr_t)(&((struct o_101da2e0_v222 *)ebp)->f_8), 0x528u, out_eax, out_ecx), 0u);
    t31 = (*out_edx);
    if (((struct o_101da2e0_v222 *)ebp)->f_0 == t30)
    {
        ecx = ((struct o_101da2e0_v222 *)ebp)->f_0;
        edx = t31;
        goto L_101d7930;
    }
    eax = t30;
    edx = t31;
L_101d7927:;
E_101d7927:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    auction_sort_read_inner_step(((void *)ebp), edi, esi, out_edi, out_esi);
    return;
L_101d78aa:;
E_101d78aa:;
    if (((int32_t)esi) < 0)
    {
        goto L_101d7927;
    }
E_101d78ae:;
    *out_eax = eax;
    t19 = ((struct o_101da2e0_9 *)(XI_AT(-20) Allocator_Generic(XI_ROOM(esi), out_eax, out_ecx, out_edx)));
    t20 = (uint32_t)(*out_edx);
    *out_edx = t20;
    t21 = g_10662dcc;
    t22 = (TextInputFiles_FileMngSubmitPathKind1(-76, t21, (uintptr_t)t19, (uintptr_t)t19, esi, out_ecx, out_edx), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (t22 != 0x550u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        ebx = (uintptr_t)t19;
        esi = t22;
    }
    else
    {
        edx = t24;
        ebx = (uintptr_t)t19;
    E_101d78da:;
        t25 = ((struct o_101da2e0_v264 *)ebx)->f_0;
        ((struct o_101da2e0_v265 *)ebp)->f_0 = t25;
        t26 = ((struct o_101da2e0_v264 *)ebx)->f_8;
        ((struct o_101da2e0_v265 *)ebp)->f_4 = t26;
        esi = (uintptr_t)(&((struct o_101da2e0_v264 *)ebx)->f_10);
        edi = (uintptr_t)(&((struct o_101da2e0_v265 *)ebp)->f_8);
        ecx = 0x150u;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = *((uintptr_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = t25;
        esi = 0x574u;
    }
E_101d78f9:;
    *out_eax = eax;
    t27 = (uint32_t)(XI_AT(-20) operator_delete(ebx, out_eax, out_ecx));
    t28 = (uint32_t)(*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_101d7903;
L_101d7930:;
E_101d7930:;
    *out_edx = edx;
    t32 = (YkWndMapMain_fn_101c8c50((uintptr_t)(&((struct o_101da2e0_v289 *)ebp)->f_530), 0x42u, out_eax, out_ecx), 0u);
    t33 = (*out_edx);
    if (((struct o_101da2e0_v289 *)ebp)->f_4 == t32)
    {
        eax = t32;
        edx = t33;
        goto L_101d7951;
    }
    eax = t32;
    edx = t33;
E_101d7949:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    auction_sort_read_inner_step(((void *)ebp), edi, esi, out_edi, out_esi);
    return;
L_101d7951:;
E_101d7951:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_101da35a:;
E_101da35a:;
    g_10663448 = 0;
    ecx = 0u;
L_101da362:;
E_101da362:;
    goto L_101d7870;
}

#undef TextInputFiles_FileMngSubmitPathKind1
#undef XiFileManager_getUserFileSize
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da2e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndAuctionMain_fn_101da2e0(((a0) == 0x101d7870u ? 1u : (a0) == 0x101d7890u ? 2u : (a0) == 0x101d78aau ? 3u : (a0) == 0x101d78aeu ? 4u : (a0) == 0x101d78dau ? 5u : (a0) == 0x101d78f9u ? 6u : (a0) == 0x101d7903u ? 7u : (a0) == 0x101d7907u ? 8u : (a0) == 0x101d790fu ? 9u : (a0) == 0x101d7927u ? 10u : (a0) == 0x101d7930u ? 11u : (a0) == 0x101d7949u ? 12u : (a0) == 0x101d7951u ? 13u : (a0) == 0x101da301u ? 14u : (a0) == 0x101da30fu ? 15u : (a0) == 0x101da31du ? 16u : (a0) == 0x101da327u ? 17u : (a0) == 0x101da332u ? 18u : (a0) == 0x101da345u ? 19u : (a0) == 0x101da35au ? 20u : (a0) == 0x101da362u ? 21u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_101da2e0_8 *)(uintptr_t)(a8), (struct o_101da2e0_9 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
