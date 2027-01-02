/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000f790 */
#define XI_TYPED
#include "com_global_state_virtual_call_routine_1000f790.h"

uintptr_t com_global_state_virtual_call_routine(uint32_t pnx_entry, struct o_1000f790_1 *arg1, uint32_t arg2, struct o_100013c0_t3 *arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_n21809 **machine_edi, struct o_1000f790_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7a3;
        case 2:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7ae;
        case 3:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7bf;
        case 4:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7c9;
        case 5:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7d0;
        case 6:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7d6;
        case 7:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7de;
        case 8:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7e6;
        case 9:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7ee;
        case 10:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7f3;
        case 11:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7f8;
        case 12:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f7fb;
        case 13:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f801;
        case 14:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f80f;
        case 15:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f819;
        case 16:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f829;
        case 17:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f838;
        case 18:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f843;
        case 19:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f849;
        case 20:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f856;
        case 21:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f85b;
        case 22:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f85f;
        case 23:
            eax = (uintptr_t)((struct o_10003710_v59 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000f864;
        default:
            break;
    }
    if (arg3 != 0)
    {
        esi = (uintptr_t)g_10456700;
        goto L_1000f7ae;
    }
E_1000f7a3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x80004003u;
L_1000f7ae:;
E_1000f7ae:;
    arg3->f_0 = 0u;
    if ((*((struct o_10003710_v59 **)esi)) == 0)
    {
        edx = in_edx;
        goto L_1000f85f;
    }
    eax = (uintptr_t)(*((struct o_10003710_v59 **)esi));
E_1000f7bf:;
    edx = g_104566f0;
L_1000f7c9:;
E_1000f7c9:;
    if (((struct o_1000f790_v123 *)esi)->f_8 == 0)
    {
        goto L_1000f7ee;
    }
E_1000f7d0:;
    if (arg1->f_0 != ((struct o_100013c0_t3 *)eax)->f_0)
    {
        goto L_1000f7ee;
    }
E_1000f7d6:;
    if (arg1->f_4 != ((struct o_1000d400_0 *)eax)->f_4)
    {
        goto L_1000f7ee;
    }
E_1000f7de:;
    if (arg1->f_8 != ((struct o_100030c0_v5 *)eax)->f_8)
    {
        goto L_1000f7ee;
    }
E_1000f7e6:;
    if (arg1->f_c == ((struct o_100057d0_v234 *)eax)->f_c)
    {
        goto L_1000f80f;
    }
L_1000f7ee:;
E_1000f7ee:;
    if (edx != 0x64u)
    {
    E_1000f7f8:;
        esi = (uint32_t)esi + 0x24u;
    }
    else
    {
    E_1000f7f3:;
        esi = (uint32_t)esi + 0x1cu;
    }
E_1000f7fb:;
    if ((*((struct o_10003710_v59 **)esi)) != 0)
    {
        eax = (uintptr_t)(*((struct o_10003710_v59 **)esi));
        goto L_1000f7c9;
    }
E_1000f801:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x80040111u;
L_1000f80f:;
E_1000f80f:;
    if (((struct o_1000f790_v142 *)esi)->f_10 != 0)
    {
        eax = (uintptr_t)((struct o_1000f790_v142 *)esi)->f_10;
        ebp = 0u;
        edi = (uintptr_t)(&((struct o_1000f790_v142 *)esi)->f_10);
    }
    else
    {
        eax = (uintptr_t)((struct o_1000f790_v142 *)esi)->f_10;
        edi = (uintptr_t)(&((struct o_1000f790_v142 *)esi)->f_10);
    E_1000f819:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)arg1;
        *out_edx = edx;
        t1 = XI_CALL_AT(-16, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1045673c));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if ((*((uintptr_t *)edi)) != 0)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            ebp = 0u;
        }
        else
        {
            ecx = t2;
            edx = t3;
        E_1000f829:;
            t4 = ((struct o_1000f790_v156 *)esi)->f_c;
            *out_eax = t4;
            *out_edx = edx;
            t5 = XI_CALL_AT(-16, (uintptr_t)((struct o_1000f790_v156 *)esi)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)(&g_1034a128), (uintptr_t)edi);
            t6 = (*out_ecx);
            t7 = (uint32_t)(*out_edx);
            eax = t5;
            ecx = t6;
            edx = t7;
            ebp = t5;
        }
    E_1000f838:;
        *out_eax = eax;
        *out_edx = edx;
        t8 = XI_CALL_AT(-16, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1045673c));
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    }
E_1000f843:;
    if ((*((struct o_n21809 ***)edi)) != 0)
    {
        edi = (uintptr_t)(*((struct o_n21809 ***)edi));
    E_1000f849:;
        *out_eax = eax;
        *out_edx = arg2;
        t10 = XI_CALL_AT(-16, (uintptr_t)(*((struct o_n21809 **)edi))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_n21809 **)edi)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_n21809 **)edi), (uintptr_t)arg2, (uintptr_t)arg3);
        t11 = (uint32_t)(*out_edx);
        edx = t11;
        ebp = t10;
    }
E_1000f856:;
    if (arg3->f_0 != 0u)
    {
        goto L_1000f864;
    }
E_1000f85b:;
    if (ebp != 0)
    {
        goto L_1000f864;
    }
L_1000f85f:;
E_1000f85f:;
    ebp = 0x80040111u;
L_1000f864:;
E_1000f864:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_global_state_virtual_call_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) com_global_state_virtual_call_routine(((a0) == 0x1000f7a3u ? 1u : (a0) == 0x1000f7aeu ? 2u : (a0) == 0x1000f7bfu ? 3u : (a0) == 0x1000f7c9u ? 4u : (a0) == 0x1000f7d0u ? 5u : (a0) == 0x1000f7d6u ? 6u : (a0) == 0x1000f7deu ? 7u : (a0) == 0x1000f7e6u ? 8u : (a0) == 0x1000f7eeu ? 9u : (a0) == 0x1000f7f3u ? 10u : (a0) == 0x1000f7f8u ? 11u : (a0) == 0x1000f7fbu ? 12u : (a0) == 0x1000f801u ? 13u : (a0) == 0x1000f80fu ? 14u : (a0) == 0x1000f819u ? 15u : (a0) == 0x1000f829u ? 16u : (a0) == 0x1000f838u ? 17u : (a0) == 0x1000f843u ? 18u : (a0) == 0x1000f849u ? 19u : (a0) == 0x1000f856u ? 20u : (a0) == 0x1000f85bu ? 21u : (a0) == 0x1000f85fu ? 22u : (a0) == 0x1000f864u ? 23u : 0u), (struct o_1000f790_1 *)(uintptr_t)(a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_n21809 **)(uintptr_t)(a10), (struct o_1000f790_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
