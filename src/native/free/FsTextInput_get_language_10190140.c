/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190140 */
#define XI_TYPED
#include "FsTextInput_get_language_10190140.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"
#include "fn_10312090_10312090.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsTextInput_get_language(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_10190154;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_10190159;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1019015e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_10190163;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1019016c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1019017d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_10190184;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_10190196;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901ae;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901b0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901b4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901bc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901da;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901ec;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901f3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_101901fa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_10190207;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_10190212;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019021d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_10190234;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019024c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_1019025f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_10.f_0;
            goto E_10190265;
        default:
            break;
    }
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1019015e;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_10190154:;
    if (eax == 2u)
    {
        goto L_10190163;
    }
E_10190159:;
    if (eax == 3u)
    {
        goto L_10190163;
    }
L_1019015e:;
E_1019015e:;
    if (eax == 2u)
    {
        goto L_1019016c;
    }
L_10190163:;
E_10190163:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return arg2;
L_1019016c:;
E_1019016c:;
    if (((int32_t)arg2) < ((int32_t)((uint32_t)(((int32_t)(arg_0xc - ((uint32_t)(((int32_t)arg_0xc) >> 0x1fu)))) >> 1u))))
    {
        edx = (uint32_t)(((int32_t)arg_0xc) >> 0x1fu);
        goto L_10190184;
    }
    edx = (uint32_t)(((int32_t)arg_0xc) >> 0x1fu);
E_1019017d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return arg2;
L_10190184:;
E_10190184:;
    t1 = ((uint32_t)arg2 * 2u) + 1u;
    arg_0xc = (arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    *out_eax = t1;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t2 = (uint32_t)(XI_AT(-36) Allocator_Generic(XI_ROOM(t1), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t2;
E_10190196:;
    if (((int32_t)arg2) <= 0)
    {
        ebx = eax;
        eax = 1u;
        ebp = 0u;
    }
    else
    {
        ebx = eax;
    E_101901ae:;
        eax = 1u;
        ebp = 0u;
        loc_8 = 0u;
        loc_c = l_c.f_0;
    L_101901b4:;
    E_101901b4:;
        if (eax == 0)
        {
            goto L_1019024c;
        }
    E_101901bc:;
        t3 = ((uint32_t)loc_c & 0xffffff00u) | (*(uint8_t *)(arg1 + loc_8));
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg1 + loc_8));
        *out_ecx = t3;
        t4 = *(uint8_t *)(arg1 + loc_8);
        t5 = FsPhraseConstructor_fn_1018fa80(t3, 0u, (*out_edx), out_edx);
        t6 = (*out_ecx);
        eax = t5;
        ecx = t6;
        esi = (uint32_t)arg1 + (uint32_t)loc_8;
        loc_c = ((uint32_t)loc_c & 0xffffff00u) | t4;
    E_101901da:;
        *out_eax = eax;
        t7 = (uint32_t)Text_ClassifyChar(loc_c, 0u, (*out_edx), out_edx);
        edi = eax;
        loc_4 = eax;
        eax = t7;
    E_101901ec:;
        if (eax != 0)
        {
            goto L_1019021d;
        }
    E_101901f3:;
        if (((uint8_t)loc_c) != 0x22u)
        {
            goto L_1019021d;
        }
    E_101901fa:;
        t8 = (uint8_t)arg_0xc;
        *(uint8_t *)(ebp + ebx) = (uint8_t)0x85u;
        if (((uint8_t)t8) != 0u)
        {
            ebp = (uint32_t)ebp + 1u;
        E_10190212:;
            arg_0xc = (arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
            *(uint8_t *)(ebp + ebx) = (uint8_t)0x53u;
        }
        else
        {
            ebp = (uint32_t)ebp + 1u;
        E_10190207:;
            arg_0xc = (arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
            *(uint8_t *)(ebp + ebx) = (uint8_t)0x44u;
        }
    L_10190234:;
    E_10190234:;
        if (((int32_t)((uint32_t)edi + (uint32_t)loc_8)) < ((int32_t)arg2))
        {
            ebp = (uint32_t)ebp + (uint32_t)edi;
            loc_8 = (uint32_t)edi + (uint32_t)loc_8;
            goto L_101901b0;
        }
        eax = (uint32_t)edi + (uint32_t)loc_8;
        ebp = (uint32_t)ebp + (uint32_t)edi;
    }
L_1019024c:;
E_1019024c:;
    *(uint8_t *)(ebp + ebx) = (uint8_t)0u;
    *out_ecx = (uint32_t)ebp + 1u;
    *out_edx = arg1;
    t10 = fn_10312090((struct o_10001520_v178 *)arg1, ebx, (uint32_t)ebp + 1u, eax, (*out_edx), out_edx);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1019025f:;
    (XI_AT(-48) operator_delete(ebx, &pnx_callee_eax, out_ecx));
    t13 = (*out_edx);
    edx = t13;
E_10190265:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebp;
L_101901b0:;
E_101901b0:;
    eax = loc_4;
    goto L_101901b4;
L_1019021d:;
E_1019021d:;
    t9 = edi;
    edi = (uint32_t)ebp + (uint32_t)ebx;
    ecx = (uint32_t)t9 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t9 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edi = loc_4;
    goto L_10190234;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_get_language(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) FsTextInput_get_language(((a0) == 0x10190154u ? 1u : (a0) == 0x10190159u ? 2u : (a0) == 0x1019015eu ? 3u : (a0) == 0x10190163u ? 4u : (a0) == 0x1019016cu ? 5u : (a0) == 0x1019017du ? 6u : (a0) == 0x10190184u ? 7u : (a0) == 0x10190196u ? 8u : (a0) == 0x101901aeu ? 9u : (a0) == 0x101901b0u ? 10u : (a0) == 0x101901b4u ? 11u : (a0) == 0x101901bcu ? 12u : (a0) == 0x101901dau ? 13u : (a0) == 0x101901ecu ? 14u : (a0) == 0x101901f3u ? 15u : (a0) == 0x101901fau ? 16u : (a0) == 0x10190207u ? 17u : (a0) == 0x10190212u ? 18u : (a0) == 0x1019021du ? 19u : (a0) == 0x10190234u ? 20u : (a0) == 0x1019024cu ? 21u : (a0) == 0x1019025fu ? 22u : (a0) == 0x10190265u ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10001520_v178 *)(uintptr_t)(a12), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
