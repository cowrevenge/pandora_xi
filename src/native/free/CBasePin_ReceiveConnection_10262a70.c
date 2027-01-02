/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262a70 */
#define XI_TYPED
#include "CBasePin_ReceiveConnection_10262a70.h"

uintptr_t CBasePin_ReceiveConnection(uint32_t pnx_entry, void *self, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebp, struct o_1000d400_0 **machine_ebx, struct o_10262a70_11 *machine_edi, struct o_10262a70_t32 **machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10262a70_t32 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10262a70_t32 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10262a70_t32 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10262a70_t32 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10262a70_t32 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10262a70_14 *t3;
    struct o_100030c0_v5 **t30;
    uintptr_t t31;
    struct o_10262a70_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10262a70_t32 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10262a91;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10262a9b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10262aa3;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10262aad;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262ad2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262ae3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262aed;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262af4;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262b05;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262b19;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262b28;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_10262b38;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262b43;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262b4b;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262b53;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_10262b5a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_10262b75;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262b83;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_10262b92;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10262ba9;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            goto E_10262bae;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10262bb6;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327b58;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct o_1000d400_0 **)arg_0x8) != 0)
    {
        ebx = (uintptr_t)((struct o_1000d400_0 **)arg_0x8);
        loc_c = t1;
    E_10262a9b:;
        if (arg3 != 0)
        {
        E_10262aad:;
            t2 = ((struct o_10262a70_14 *)arg_0x4)->f_14;
            l_20.f_0 = t2;
            t3 = ((struct o_10262a70_14 *)arg_0x4);
            arg_0x8 = t2;
            arg_0x4 = t2;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
            t4 = (*out_ecx);
            t5 = (uint32_t)(*out_edx);
            l_4.f_0 = 0u;
            if (t3->f_c == 0)
            {
                edx = t5;
                esi = t2;
                edi = (uintptr_t)t3;
            E_10262ae3:;
                if (((struct o_10028cd0_v255 *)((struct o_10262a70_v175 *)edi)->f_1c)->f_14 == 0u)
                {
                    eax = ((struct o_10262a70_v175 *)edi)->f_1c;
                    goto L_10262b05;
                }
                eax = ((struct o_10262a70_v175 *)edi)->f_1c;
                ecx = ((struct o_10028cd0_v255 *)((struct o_10262a70_v175 *)edi)->f_1c)->f_14;
            E_10262aed:;
                if (((struct o_10262a70_v179 *)edi)->f_19 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10262a70_v179 *)edi)->f_19;
                    goto L_10262b05;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10262a70_v179 *)edi)->f_19;
            E_10262af4:;
                l_20.f_0 = esi;
                *out_edx = (uint32_t)edx;
                XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
                t7 = (uint32_t)(*out_edx);
                eax = 0x80040224u;
                edx = t7;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            else
            {
                eax = (uintptr_t)t3->f_c;
                ecx = t4;
                edx = t5;
                esi = t2;
            E_10262ad2:;
                l_20.f_0 = esi;
                *out_edx = (uint32_t)edx;
                XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
                t6 = (uint32_t)(*out_edx);
                eax = 0x80040204u;
                edx = t6;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
        }
        else
        {
        E_10262aa3:;
            eax = 0x80004003u;
            edx = in_edx;
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
    }
    else
    {
        loc_c = t1;
    E_10262a91:;
        eax = 0x80004003u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
L_10262bb6:;
E_10262bb6:;
    in_fs_base->f_0 = loc_c;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
L_10262b05:;
E_10262b05:;
    l_20.f_0 = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10262a70_t32 **)edi)[-3];
    t8 = ((struct o_10262a70_t32 **)edi)[-3];
    t9 = XI_CALL_AT(-28, (uintptr_t)t8->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_10262a70_t32 **)edi) + (-3)), (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t10 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        ecx = (uintptr_t)(((struct o_10262a70_t32 **)edi) + (-3));
        esi = (uintptr_t)(((struct o_10262a70_t32 **)edi) + (-3));
        goto L_10262b28;
    }
    ecx = (uintptr_t)(((struct o_10262a70_t32 **)edi) + (-3));
    edx = t10;
    ebp = t9;
    esi = (uintptr_t)(((struct o_10262a70_t32 **)edi) + (-3));
E_10262b19:;
    *out_eax = (uintptr_t)(*((struct o_10262a70_t32 **)esi));
    *out_edx = edx;
    t11 = *((struct o_10262a70_t32 **)esi);
    t12 = XI_CALL_AT(-28, (uintptr_t)t11->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t13 = (*out_edx);
    t14 = arg_0x8;
    l_20.f_0 = t14;
    eax = t12;
    ecx = t14;
    edx = t13;
    loc_20 = t14;
L_10262bae:;
E_10262bae:;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_20);
    t36 = (*out_edx);
    eax = ebp;
    edx = t36;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_10262bb6;
L_10262b28:;
E_10262b28:;
    l_20.f_0 = arg3;
    *out_eax = arg3;
    *out_edx = (uintptr_t)(*((struct o_10262a70_t32 **)esi));
    t15 = *((struct o_10262a70_t32 **)esi);
    t16 = XI_CALL_AT(-28, (uintptr_t)t15->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg3);
    t17 = (*out_edx);
    if (t16 == 0)
    {
        eax = t16;
        edx = t17;
        goto L_10262b5a;
    }
    eax = t16;
    ebp = t16;
E_10262b38:;
    *out_edx = (uintptr_t)(*((struct o_10262a70_t32 **)esi));
    t18 = *((struct o_10262a70_t32 **)esi);
    XI_CALL_AT(-28, (uintptr_t)t18->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10262a70_t32 **)esi), (uintptr_t)0u, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((int32_t)ebp) >= 0)
    {
        ecx = t19;
        edx = t20;
        goto L_10262b53;
    }
    ecx = t19;
    edx = t20;
E_10262b43:;
    if (ebp == 0x80004005u)
    {
        goto L_10262b53;
    }
E_10262b4b:;
    if (ebp != 0x80070057u)
    {
        goto L_10262ba9;
    }
L_10262b53:;
E_10262b53:;
    ebp = 0x8004022au;
L_10262ba9:;
E_10262ba9:;
    t35 = arg_0x8;
    l_20.f_0 = t35;
    eax = t35;
    loc_20 = t35;
    goto L_10262bae;
L_10262b5a:;
E_10262b5a:;
    ((struct o_10262a70_v278 *)edi)->f_c = (uintptr_t)((struct o_1000d400_0 **)ebx);
    l_20.f_0 = (uintptr_t)((struct o_1000d400_0 **)ebx);
    XI_CALL_AT(-28, (uintptr_t)(*((struct o_1000d400_0 **)ebx))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000d400_0 **)ebx)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000d400_0 **)ebx));
    l_20.f_0 = arg3;
    *out_eax = arg3;
    *out_edx = (uintptr_t)(*((struct o_10262a70_t32 **)esi));
    t21 = *((struct o_10262a70_t32 **)esi);
    t22 = XI_CALL_AT(-28, (uintptr_t)t21->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10262a70_t32 **)esi), (uintptr_t)0u, 1u, (uintptr_t)arg3);
    t23 = (*out_edx);
    if (((int32_t)t22) < 0)
    {
        edx = t23;
        ebp = t22;
        goto L_10262b92;
    }
    eax = t22;
E_10262b75:;
    l_20.f_0 = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10262a70_t32 **)esi));
    t24 = *((struct o_10262a70_t32 **)esi);
    t25 = XI_CALL_AT(-28, (uintptr_t)t24->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10262a70_t32 **)esi), (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (((int32_t)t25) < 0)
    {
        edx = t27;
        ebp = t25;
        goto L_10262b92;
    }
    ecx = t26;
    edx = t27;
E_10262b83:;
    t28 = arg_0x8;
    l_20.f_0 = t28;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t28);
    t29 = (*out_edx);
    eax = 0u;
    edx = t29;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_10262bb6;
L_10262b92:;
E_10262b92:;
    t30 = ((struct o_10262a70_v316 *)edi)->f_c;
    l_20.f_0 = (uintptr_t)t30;
    *out_eax = (uintptr_t)t30;
    t31 = XI_CALL_AT(-28, (uintptr_t)(*t30)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t30), (uintptr_t)0u, 1u, (uintptr_t)t30);
    t32 = *((struct o_10262a70_t32 **)esi);
    ((struct o_10262a70_v316 *)edi)->f_c = 0;
    *out_edx = (uintptr_t)t32;
    XI_CALL_AT(-28, (uintptr_t)t32->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10262a70_t32 **)esi), (uintptr_t)0u, 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    ecx = t33;
    edx = t34;
    goto L_10262ba9;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_ReceiveConnection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a13) CBasePin_ReceiveConnection(((a0) == 0x10262a91u ? 1u : (a0) == 0x10262a9bu ? 2u : (a0) == 0x10262aa3u ? 3u : (a0) == 0x10262aadu ? 4u : (a0) == 0x10262ad2u ? 5u : (a0) == 0x10262ae3u ? 6u : (a0) == 0x10262aedu ? 7u : (a0) == 0x10262af4u ? 8u : (a0) == 0x10262b05u ? 9u : (a0) == 0x10262b19u ? 10u : (a0) == 0x10262b28u ? 11u : (a0) == 0x10262b38u ? 12u : (a0) == 0x10262b43u ? 13u : (a0) == 0x10262b4bu ? 14u : (a0) == 0x10262b53u ? 15u : (a0) == 0x10262b5au ? 16u : (a0) == 0x10262b75u ? 17u : (a0) == 0x10262b83u ? 18u : (a0) == 0x10262b92u ? 19u : (a0) == 0x10262ba9u ? 20u : (a0) == 0x10262baeu ? 21u : (a0) == 0x10262bb6u ? 22u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1000d400_0 **)(uintptr_t)(a10), (struct o_10262a70_11 *)(uintptr_t)(a11), (struct o_10262a70_t32 **)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
