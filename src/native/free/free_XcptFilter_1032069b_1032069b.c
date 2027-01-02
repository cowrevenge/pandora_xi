/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032069b */
#define XI_TYPED
#include "free_XcptFilter_1032069b_1032069b.h"
#include "free_getptd_1031a04d_1031a04d.h"
#include "xcptlookup_103207d9.h"

uintptr_t free_XcptFilter_1032069b(uint32_t pnx_entry, void *self, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1032069b_9 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_8;
    struct o_1032069b_v186 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    struct x_CTkMyRoom2 *t4;
    uintptr_t t5;
    struct x_CTkMyRoom2 *t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103206bd;
        case 2:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103206cb;
        case 3:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103206d0;
        case 4:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103206dc;
        case 5:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103206e5;
        case 6:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103206fd;
        case 7:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320710;
        case 8:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320716;
        case 9:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320734;
        case 10:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320737;
        case 11:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320743;
        case 12:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032074c;
        case 13:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320753;
        case 14:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032075c;
        case 15:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320763;
        case 16:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032076c;
        case 17:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320773;
        case 18:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032077c;
        case 19:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320783;
        case 20:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032078c;
        case 21:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10320793;
        case 22:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1032079c;
        case 23:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103207a3;
        case 24:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103207aa;
        case 25:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103207b9;
        case 26:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103207c1;
        case 27:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103207c7;
        case 28:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103207cc;
        case 29:
            eax = (uintptr_t)((struct x_CTkMyRoom2 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_103207d5;
        default:
            break;
    }
E_1032069b:;
    t1 = ((struct o_1032069b_v186 *)(XI_AT(-20) free_getptd_1031a04d(self, 0u, ebx, edi, in_edx, esi, 0u, out_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    t4 = t1->f_50;
    t5 = arg_0x4;
    *out_edx = t3;
    t6 = (xcptlookup(t5, (uint32_t *)t4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), ((struct x_CTkMyRoom2 *)pnx_callee_eax));
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        ecx = (uintptr_t)t4;
        edx = t7;
        goto L_103207cc;
    }
    eax = (uintptr_t)t6;
    ecx = (uintptr_t)t4;
    edx = t7;
    esi = (uintptr_t)t1;
E_103206bd:;
    t8 = ((struct o_10145760_0 *)eax)->f_8;
    t9 = (uint32_t)((struct o_10145760_0 *)eax)->f_8;
    arg_0x4 = t8;
    if (t9 == 0u)
    {
        goto L_103207cc;
    }
    ebx = t8;
E_103206cb:;
    if (ebx != 5u)
    {
    E_103206dc:;
        if (ebx != 1u)
        {
        E_103206e5:;
            t10 = ((struct o_1032069b_v210 *)esi)->f_54;
            ((struct o_1032069b_v210 *)esi)->f_54 = arg2;
            if (((struct o_101e9ec0_v11 *)eax)->f_4 != 8u)
            {
                ecx = ((struct o_101e9ec0_v11 *)eax)->f_4;
                loc_8 = t10;
            E_103207b9:;
                ((struct o_1000f790_v123 *)eax)->f_8 = 0u;
                XI_CALL_AT(-16, (uintptr_t)ebx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)ecx);
            }
            else
            {
                loc_8 = t10;
            E_103206fd:;
                if (((int32_t)g_103d2e80) >= ((int32_t)((uint32_t)g_103d2e80 + g_103d2e84)))
                {
                    ecx = (uint32_t)g_103d2e80 + g_103d2e84;
                    edx = g_103d2e80;
                }
                else
                {
                    edx = g_103d2e80;
                E_10320710:;
                    ecx = (uint32_t)edx * 0xcu;
                L_10320716:;
                E_10320716:;
                    *(uint32_t *)(ecx + ((struct o_10318408_v187 *)esi)->f_50 + 8) = 0u;
                    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)((uint32_t)g_103d2e80 + g_103d2e84)))
                    {
                        ecx = (uint32_t)ecx + 0xcu;
                        edx = (uint32_t)edx + 1u;
                        goto L_10320716;
                    }
                    ecx = (uint32_t)ecx + 0xcu;
                    edx = (uint32_t)edx + 1u;
                E_10320734:;
                    ebx = arg_0x4;
                }
            E_10320737:;
                if (((struct o_10004ed0_0 *)eax)->f_0 != 0xc000008eu)
                {
                    eax = ((struct o_10004ed0_0 *)eax)->f_0;
                    edi = ((struct o_1032069b_v232 *)esi)->f_58;
                E_1032074c:;
                    if (eax != 0xc0000090u)
                    {
                    E_1032075c:;
                        if (eax != 0xc0000091u)
                        {
                        E_1032076c:;
                            if (eax != 0xc0000093u)
                            {
                            E_1032077c:;
                                if (eax != 0xc000008du)
                                {
                                E_1032078c:;
                                    if (eax != 0xc000008fu)
                                    {
                                    E_1032079c:;
                                        if (eax == 0xc0000092u)
                                        {
                                        E_103207a3:;
                                            ((struct o_1032069b_v232 *)esi)->f_58 = 0x8au;
                                        }
                                    }
                                    else
                                    {
                                    E_10320793:;
                                        ((struct o_1032069b_v232 *)esi)->f_58 = 0x86u;
                                    }
                                }
                                else
                                {
                                E_10320783:;
                                    ((struct o_1032069b_v232 *)esi)->f_58 = 0x82u;
                                }
                            }
                            else
                            {
                            E_10320773:;
                                ((struct o_1032069b_v232 *)esi)->f_58 = 0x85u;
                            }
                        }
                        else
                        {
                        E_10320763:;
                            ((struct o_1032069b_v232 *)esi)->f_58 = 0x84u;
                        }
                    }
                    else
                    {
                    E_10320753:;
                        ((struct o_1032069b_v232 *)esi)->f_58 = 0x81u;
                    }
                }
                else
                {
                    eax = ((struct o_10004ed0_0 *)eax)->f_0;
                    edi = ((struct o_1032069b_v232 *)esi)->f_58;
                E_10320743:;
                    ((struct o_1032069b_v232 *)esi)->f_58 = 0x83u;
                }
            E_103207aa:;
                t11 = ((struct o_1032069b_v232 *)esi)->f_58;
                XI_CALL_AT(-20, (uintptr_t)ebx, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)8u, (uintptr_t)t11);
                ((struct o_1032069b_v232 *)esi)->f_58 = edi;
            }
        E_103207c1:;
            ((struct o_1032069b_v210 *)esi)->f_54 = loc_8;
            eax = loc_8;
        }
    E_103207c7:;
        eax = 0xffffffffu;
    }
    else
    {
    E_103206d0:;
        ((struct o_1000f790_v123 *)eax)->f_8 = 0u;
        eax = 1u;
    }
L_103207d5:;
E_103207d5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_103207cc:;
E_103207cc:;
    *out_eax = eax;
    t12 = XI_CALL_AT(-16, (uintptr_t)g_103292c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    eax = t12;
    goto L_103207d5;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_XcptFilter_1032069b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) free_XcptFilter_1032069b(((a0) == 0x103206bdu ? 1u : (a0) == 0x103206cbu ? 2u : (a0) == 0x103206d0u ? 3u : (a0) == 0x103206dcu ? 4u : (a0) == 0x103206e5u ? 5u : (a0) == 0x103206fdu ? 6u : (a0) == 0x10320710u ? 7u : (a0) == 0x10320716u ? 8u : (a0) == 0x10320734u ? 9u : (a0) == 0x10320737u ? 10u : (a0) == 0x10320743u ? 11u : (a0) == 0x1032074cu ? 12u : (a0) == 0x10320753u ? 13u : (a0) == 0x1032075cu ? 14u : (a0) == 0x10320763u ? 15u : (a0) == 0x1032076cu ? 16u : (a0) == 0x10320773u ? 17u : (a0) == 0x1032077cu ? 18u : (a0) == 0x10320783u ? 19u : (a0) == 0x1032078cu ? 20u : (a0) == 0x10320793u ? 21u : (a0) == 0x1032079cu ? 22u : (a0) == 0x103207a3u ? 23u : (a0) == 0x103207aau ? 24u : (a0) == 0x103207b9u ? 25u : (a0) == 0x103207c1u ? 26u : (a0) == 0x103207c7u ? 27u : (a0) == 0x103207ccu ? 28u : (a0) == 0x103207d5u ? 29u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1032069b_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
