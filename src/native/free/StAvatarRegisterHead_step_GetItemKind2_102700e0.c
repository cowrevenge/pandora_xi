/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102700e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarRegisterHead_step_GetItemKind2_102700e0.h"
#include "SqSnapRef_CreateRef_1028de30.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_GetItemKind2_10279890.h"

void StAvatarRegisterHead_step_GetItemKind2(uint32_t pnx_entry, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270135;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270142;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270149;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270156;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027015b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270163;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270167;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270175;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027017e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270185;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10270192;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102701a2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102701ab;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102701b2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102701b9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102701bc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102701bf;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102701c7;
        default:
            break;
    }
    t1 = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)arg_0x4)) * XI_BY(172, 212)));
    t2 = g_1099aed0;
    arg_0x4 = t1;
    t3 = *(uintptr_t *)((unsigned char *)t2 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)arg2)) * XI_BY(172, 212));
    *(uintptr_t *)((unsigned char *)t2 + XI_BY(0x88, 0x94) + ((int32_t)((uint32_t)arg2)) * XI_BY(172, 212)) = arg3;
    if (t3 != 0)
    {
        ebx = (uintptr_t)(((unsigned char *)t2 + ((int32_t)((uint32_t)arg2)) * XI_BY(172, 212)));
        esi = t3;
    E_10270135:;
        if (((int32_t)((struct o_10025150_0 *)esi)->f_44) <= 0)
        {
            goto L_102701c7;
        }
        eax = ((struct o_10025150_0 *)esi)->f_44;
        ecx = (uint32_t)arg2 * 0x2bu;
        edx = arg3;
        ebp = 0u;
        edi = 0u;
    L_10270142:;
    E_10270142:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10025150_0 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    E_10270149:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0xb0001u)
        {
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        }
        else
        {
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        E_10270156:;
            ebp = eax;
            edi = ((struct o_10025150_0 *)esi)->f_44;
        }
    E_1027015b:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10025150_0 *)esi)->f_44))
        {
            eax = ((struct o_10025150_0 *)esi)->f_44;
            edi = (uint32_t)edi + 1u;
            goto L_10270142;
        }
    E_10270163:;
        if (ebp != 0)
        {
        E_10270167:;
            if (((struct o_100541c0_v6 *)arg_0x4)->f_a8 != 0u)
            {
                edi = ((struct o_100541c0_v6 *)arg_0x4)->f_a8;
            E_10270175:;
                if (((int32_t)((struct o_10025150_0 *)edi)->f_44) <= 0)
                {
                    goto L_102701c7;
                }
                eax = ((struct o_10025150_0 *)edi)->f_44;
                esi = 0u;
            L_1027017e:;
            E_1027017e:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t6 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_102700e0_v165 *)edi), esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            E_10270185:;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0xb0001u)
                {
                    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
                }
                else
                {
                E_10270192:;
                    t8 = ((struct o_100db120_0 *)ebx)->f_88;
                    *out_eax = (uintptr_t)((struct o_102700e0_v177 *)eax);
                    *out_ecx = t8;
                    *out_edx = edx;
                    t9 = (XI_AT(-36) SqSnapRef_CreateRef(t8, (struct o_10278810_v262 *)((struct o_102700e0_v177 *)eax), ebp, 0u));
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                E_102701a2:;
                    if (eax != 0)
                    {
                        esi = eax;
                    E_102701ab:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            l_10.f_0 = in_edi;
                            l_c.f_0 = in_esi;
                            l_8.f_0 = in_ebp;
                            t12 = (uint32_t)(XI_AT(-28) SqmdModel_AppendPair44(((void *)ecx), (struct o_10279550_1 *)((struct o_102700e0_v165 *)edi), esi, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_edx));
                        }
                        t13 = (*out_ecx);
                        t14 = (*out_edx);
                        eax = t12;
                        ecx = t13;
                        edx = t14;
                        loc_18 = (uintptr_t)((struct o_102700e0_v165 *)edi);
                    E_102701b2:;
                        *out_edx = edx;
                        {
                            l_18.f_0 = loc_18;
                            (XI_AT(-36) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)((struct o_102700e0_v165 *)edi), esi));
                        }
                        t15 = (*out_ecx);
                        t16 = (*out_edx);
                        ecx = t15;
                        edx = t16;
                    E_102701b9:;
                    }
                E_102701bc:;
                    esi = ((struct o_102700e0_v165 *)edi)->f_44;
                }
            E_102701bf:;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_102700e0_v165 *)edi)->f_44))
                {
                    eax = ((struct o_102700e0_v165 *)edi)->f_44;
                    esi = (uint32_t)esi + 1u;
                    goto L_1027017e;
                }
            }
        }
    }
L_102701c7:;
E_102701c7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarRegisterHead_step_GetItemKind2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) StAvatarRegisterHead_step_GetItemKind2(((a0) == 0x10270135u ? 1u : (a0) == 0x10270142u ? 2u : (a0) == 0x10270149u ? 3u : (a0) == 0x10270156u ? 4u : (a0) == 0x1027015bu ? 5u : (a0) == 0x10270163u ? 6u : (a0) == 0x10270167u ? 7u : (a0) == 0x10270175u ? 8u : (a0) == 0x1027017eu ? 9u : (a0) == 0x10270185u ? 10u : (a0) == 0x10270192u ? 11u : (a0) == 0x102701a2u ? 12u : (a0) == 0x102701abu ? 13u : (a0) == 0x102701b2u ? 14u : (a0) == 0x102701b9u ? 15u : (a0) == 0x102701bcu ? 16u : (a0) == 0x102701bfu ? 17u : (a0) == 0x102701c7u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
