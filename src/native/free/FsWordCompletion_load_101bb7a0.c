/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb7a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWordCompletion_load_101bb7a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "FsMemory_Constructor_101bc9e0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion__prepareAllData_101bc520.h"
#include "FsWordCompletion__prepareDefault_101bc6f0.h"
#include "FsWordCompletion_free_buffer_101bca30.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_AppendPadded_101bca40.h"
#include "TextInputFiles_Clear_101bcb30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "TextInputFiles_ReserveZeroed_101bcac0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsWordCompletion_load(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10067bf0_v13 *)(uintptr_t)(xi_my + (-76)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6146 l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10067bf0_v13 l_4c;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_50;
    uint32_t loc_58;
    uintptr_t loc_5c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_101bb2b0_12 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101bb2b0_12 *t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebp = l_64.f_0;
            in_ebx = l_60.f_0;
            *out_ebp = l_64.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_101bb7ca;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebp = l_64.f_0;
            in_ebx = l_60.f_0;
            *out_ebp = l_64.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_101bb7d7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb7e5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb7f3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb7f5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb7fb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb81d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_101bb832;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb84e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb856;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb85e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb884;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb88d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb892;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb89b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            goto E_101bb8cf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            goto E_101bb8d7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb955;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb959;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_101bb961;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb97c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb987;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_50 = l_50.f_0;
            goto E_101bb9a2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb9bd;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bb9cd;
        default:
            break;
    }
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_ebp;
    l_68.f_0 = in_esi;
    l_6c.f_0 = in_edi;
    t1 = ((struct o_101bb7a0_1 *)self)->f_0_1;
    l_4c.f_0 = (uint8_t)0u;
    ((struct o_1004e8d0_v8795 *)&l_4c.p_1)->f_0_1 = (uint8_t)0u;
    *((uint8_t *)&l_4c.p_2) = (uint8_t)0u;
    *((uint8_t *)&l_4c.p_3) = (uint8_t)0u;
    l_5c.f_0 = 0u;
    if (((uint8_t)t1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    E_101bb7d7:;
        l_70.f_0 = 0xcu;
        *out_eax = eax;
        {
            l_6c.f_0 = in_edi;
            l_68.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t6 = (uint32_t)(XI_AT(-116) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            edx = t8;
        E_101bb7f3:;
            eax = 0u;
        }
        else
        {
            eax = t6;
            edx = t8;
        E_101bb7e5:;
            l_70.f_0 = 0x1b800u;
            *out_eax = (uintptr_t)((struct o_101bb2b0_10 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = ((XI_AT(-116) FsMemory_Constructor((struct o_101bc9e0_0 *)((struct o_101bb2b0_10 *)eax), 0x1b800u, in_df, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        }
    E_101bb7f5:;
        ((struct o_101bb7a0_1 *)self)->f_208 = ((struct o_101bb2b0_12 *)eax);
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
    E_101bb7ca:;
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = ((struct o_101bb7a0_1 *)self)->f_208;
        t3 = TextInputFiles_Clear((struct o_101bcb30_0 *)t2, (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
E_101bb7fb:;
    l_70.f_0 = 0x18u;
    *out_eax = eax;
    t12 = Scene_GetTableValue(0x18u, edx, out_edx);
    t13 = (*out_edx);
    l_70.f_0 = t12;
    *out_ebx = 0u;
    *out_edx = t13;
    t14 = g_10662dcc;
    t15 = (XI_AT(-116) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t14, t12, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((int32_t)t15) < 0)
    {
        ecx = t16;
        edx = t17;
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = t15;
    edi = t12;
E_101bb81d:;
    l_70.f_0 = esi;
    *out_eax = eax;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t18 = (XI_AT(-116) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    l_5c.f_0 = t18;
    if (t18 == 0)
    {
        ecx = t19;
        edx = t20;
        loc_5c = t18;
        goto L_101bb9a2;
    }
    eax = t18;
    edx = t20;
    loc_5c = t18;
E_101bb832:;
    l_70.f_0 = 0u;
    l_74.f_0 = esi;
    l_78.f_0 = eax;
    l_7c.f_0 = edi;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t21 = g_10662dcc;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-128) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t21, 0u, edi, eax, esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_50.f_0 = t22;
    if (((int32_t)t22) < 0)
    {
        ecx = t23;
        edx = t24;
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    loc_50 = t22;
E_101bb84e:;
    if (eax != esi)
    {
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
E_101bb856:;
    if (((int32_t)eax) <= 0)
    {
        goto L_101bb961;
    }
    ebx = 0u;
L_101bb85e:;
E_101bb85e:;
    esi = ebx + (uint32_t)l_5c.f_0;
    edi = (uintptr_t)(&l_4c);
    ecx = 0x13u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((uint8_t)((struct o_1004e8d0_v8795 *)&l_4c.p_1)->f_0_4 == ((struct o_101bb7a0_1 *)self)->f_4)
    {
        edx = (uint8_t)((struct o_1004e8d0_v8795 *)&l_4c.p_1)->f_0_4;
        ebx = ebx + 0x4cu;
        goto L_101bb89b;
    }
    ecx = ((struct o_101bb7a0_1 *)self)->f_4;
    edx = (uint8_t)((struct o_1004e8d0_v8795 *)&l_4c.p_1)->f_0_4;
    ebx = ebx + 0x4cu;
E_101bb884:;
    if (l_4c.f_0 >= 7u)
    {
        goto L_101bb892;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | l_4c.f_0;
E_101bb88d:;
    if (((uint8_t)ecx) == 1u)
    {
        goto L_101bb89b;
    }
L_101bb892:;
E_101bb892:;
    ebx = ebx + (uint32_t)l_4.f_0;
L_101bb959:;
E_101bb959:;
    if (((int32_t)ebx) < ((int32_t)eax))
    {
        goto L_101bb85e;
    }
L_101bb961:;
E_101bb961:;
    t42 = ((struct o_101bb7a0_1 *)self)->f_4;
    l_70.f_0 = t42;
    t43 = ((struct o_101bb7a0_1 *)self)->f_224;
    ((struct o_101bb7a0_1 *)self)->f_228 = t43;
    *out_eax = t43;
    *out_edx = edx;
    {
        l_70.f_0 = t42;
        pnx_callee_eax = (*out_eax);
        t44 = (XI_AT(-116) FsWordCompletion__prepareAllData(0u, (struct o_101bc520_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (struct o_101bc520_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (((uint8_t)t44) == 0u)
    {
        ecx = t45;
        edx = t46;
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
    eax = t44;
    edx = t46;
E_101bb97c:;
    *out_eax = eax;
    *out_edx = edx;
    t47 = FsWordCompletion__prepareDefault((struct o_101bc6f0_0 *)self, self, (*out_esi), out_ecx, &pnx_callee_esi);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        ecx = t48;
        edx = t49;
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
    eax = t47;
    ecx = t48;
E_101bb987:;
    t50 = l_5c.f_0;
    l_70.f_0 = t50;
    *out_eax = eax;
    t51 = (uint32_t)(XI_AT(-116) operator_delete(t50, &pnx_callee_eax, out_ecx));
    ((struct o_101bb7a0_1 *)self)->f_0_1 = (uint8_t)1u;
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return (t51 & 0xffffff00u) | 1u;
L_101bb89b:;
E_101bb89b:;
    l_70.f_0 = 0x4cu;
    l_74.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = edx;
    t25 = TextInputFiles_AppendPadded((struct o_101bca40_0 *)((struct o_101bb7a0_1 *)self)->f_208, (struct o_10001520_v178 *)(&l_4c), 0x4cu, in_df);
    t26 = (*out_edx);
    t27 = l_4.f_0;
    l_70.f_0 = t27;
    l_54.f_0 = t25;
    *out_edx = t26;
    t28 = ((struct o_101bb7a0_1 *)self)->f_208;
    t29 = TextInputFiles_ReserveZeroed((struct o_101bca40_0 *)t28, t27);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_58.f_0 = t29;
    if (t25 == 0)
    {
        ecx = t30;
        edx = t31;
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    loc_58 = t29;
E_101bb8cf:;
    if (eax == 0)
    {
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
E_101bb8d7:;
    t32 = l_4.f_0;
    t33 = l_5c.f_0;
    esi = ebx + (uint32_t)t33;
    edi = eax;
    ecx = (uint32_t)t32 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t32 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t34 = ((struct o_101bb7a0_1 *)self)->f_224;
    t35 = l_4.f_0;
    {
        pnx_callee_eax = (*out_eax);
        (FsWordCategory_init((struct o_101ba5c0_0 *)(((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)t34)) * XI_BY(496, 516))), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_70.f_0 = 0u;
    t36 = ((struct o_101bb7a0_1 *)self)->f_224;
    t37 = l_4.f_0;
    l_74.f_0 = t37;
    t38 = l_58.f_0;
    l_78.f_0 = t38;
    t39 = l_54.f_0;
    l_7c.f_0 = t39;
    *out_edx = t39;
    XI_CALL_AT(-108, (uintptr_t)(*(struct o_10028cd0_v255 **)((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)t36)) * XI_BY(496, 516)))->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)((uint32_t)t36)) * XI_BY(496, 516))), (uintptr_t)0u, 4u, (uintptr_t)t39, (uintptr_t)t38, (uintptr_t)t37, (uintptr_t)0u);
    t40 = (*out_edx);
    t41 = (uint32_t)((struct o_101bb7a0_1 *)self)->f_224 + 1u;
    ((struct o_101bb7a0_1 *)self)->f_224 = t41;
    if (((int32_t)t41) > 64)
    {
        ecx = t41;
        edx = t40;
        loc_5c = l_5c.f_0;
        goto L_101bb9a2;
    }
    edx = t40;
    ebx = ebx + (uint32_t)t35;
E_101bb955:;
    eax = l_50.f_0;
    loc_50 = l_50.f_0;
    goto L_101bb959;
L_101bb9a2:;
E_101bb9a2:;
    l_70.f_0 = loc_5c;
    *out_eax = loc_5c;
    t52 = (XI_AT(-116) operator_delete(loc_5c, &pnx_callee_eax, out_ecx));
    t53 = (*out_edx);
    ((struct o_101bb7a0_1 *)self)->f_0_1 = (uint8_t)0u;
    if (((struct o_101bb7a0_1 *)self)->f_208 == 0)
    {
        eax = t52;
    }
    else
    {
        eax = t52;
        edx = t53;
        ebp = (uintptr_t)((struct o_101bb7a0_1 *)self)->f_208;
    E_101bb9bd:;
        *out_eax = eax;
        {
            *out_edx = edx;
            (XI_AT(-112) FsWordCompletion_free_buffer((struct o_101907a0_2 *)((struct o_101c2700_v48 **)ebp), (*out_eax), out_edx));
            t54 = 0u;
        }
        t55 = (*out_ecx);
        t56 = (*out_edx);
        l_70.f_0 = (uintptr_t)((struct o_101c2700_v48 **)ebp);
        t57 = (XI_AT(-116) operator_delete((uintptr_t)((struct o_101c2700_v48 **)ebp), &pnx_callee_eax, out_ecx));
        eax = t57;
    }
E_101bb9cd:;
    *out_ebx = l_60.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_6c.f_0;
    *out_ebp = l_64.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) FsWordCompletion_load(((a0) == 0x101bb7cau ? 1u : (a0) == 0x101bb7d7u ? 2u : (a0) == 0x101bb7e5u ? 3u : (a0) == 0x101bb7f3u ? 4u : (a0) == 0x101bb7f5u ? 5u : (a0) == 0x101bb7fbu ? 6u : (a0) == 0x101bb81du ? 7u : (a0) == 0x101bb832u ? 8u : (a0) == 0x101bb84eu ? 9u : (a0) == 0x101bb856u ? 10u : (a0) == 0x101bb85eu ? 11u : (a0) == 0x101bb884u ? 12u : (a0) == 0x101bb88du ? 13u : (a0) == 0x101bb892u ? 14u : (a0) == 0x101bb89bu ? 15u : (a0) == 0x101bb8cfu ? 16u : (a0) == 0x101bb8d7u ? 17u : (a0) == 0x101bb955u ? 18u : (a0) == 0x101bb959u ? 19u : (a0) == 0x101bb961u ? 20u : (a0) == 0x101bb97cu ? 21u : (a0) == 0x101bb987u ? 22u : (a0) == 0x101bb9a2u ? 23u : (a0) == 0x101bb9bdu ? 24u : (a0) == 0x101bb9cdu ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
