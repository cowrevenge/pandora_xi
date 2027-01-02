/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b1c0 */
#define XI_TYPED
#include "equip_find_item_by_name_1007b1c0.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

uint32_t equip_find_item_by_name(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10018370_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    struct o_1007b1c0_v275 *t11;
    uintptr_t t12;
    uintptr_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b1d4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b201;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b209;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b219;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b227;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b236;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b23e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b246;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b24e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b256;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b25e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b266;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b26e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b276;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b27c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1007b280;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1007b28d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b299;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b2a3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_1007b2b1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b2ba;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1007b2d1;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    ecx = g_104dfd98;
E_1007b1d4:;
    if (((int8_t)arg1) < 0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    if (((int8_t)arg1) >= 16)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    if ((*(uint8_t *)((unsigned char *)((struct o_1007b1c0_v151 *)ecx) + 105048 + ((int32_t)((uint32_t)((int8_t)arg1))) * 8)) == 0u)
    {
        eax = (((uint32_t)((int8_t)arg1)) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1007b1c0_v151 *)ecx) + 105048 + ((int32_t)((uint32_t)((int8_t)arg1))) * 8));
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    eax = (((uint32_t)((int8_t)arg1)) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_1007b1c0_v151 *)ecx) + 105048 + ((int32_t)((uint32_t)((int8_t)arg1))) * 8));
    ebx = (uintptr_t)(((unsigned char *)((struct o_1007b1c0_v151 *)ecx) + 105044 + ((int32_t)((uint32_t)((int8_t)arg1))) * 8));
E_1007b201:;
    if (((int8_t)arg3) < 0)
    {
        goto L_1007b219;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
E_1007b209:;
    if (((uint32_t)((int8_t)eax)) != ((struct o_1004e8d0_v14844 *)ebx)->f_5)
    {
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
L_1007b219:;
E_1007b219:;
    if (((struct o_1004e8d0_v14844 *)ebx)->f_5 > 0x10u)
    {
        eax = ((struct o_1004e8d0_v14844 *)ebx)->f_5;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    eax = ((struct o_1004e8d0_v14844 *)ebx)->f_5;
E_1007b227:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1007b236;
        case 8:
            goto L_1007b23e;
        case 10:
            goto L_1007b246;
        case 11:
            goto L_1007b24e;
        case 12:
            goto L_1007b256;
        case 13:
            goto L_1007b25e;
        case 14:
            goto L_1007b266;
        case 15:
            goto L_1007b26e;
        case 16:
            goto L_1007b276;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            loc_10 = in_ebx;
            loc_14 = in_esi;
            loc_18 = in_edi;
            goto L_1007b2b1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1007b236:;
E_1007b236:;
    esi = g_10666e2c;
L_1007b27c:;
E_1007b27c:;
    if (esi == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
E_1007b280:;
    if (((struct o_1007b1c0_v186 *)esi)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)esi)->f_c)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1007b1c0_v186 *)esi)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)esi)->f_c)];
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_1007b2b1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1007b1c0_v186 *)esi)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)esi)->f_c)];
    edx = ((struct o_1007b1c0_v186 *)esi)->f_c;
    edi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_1007b28d:;
E_1007b28d:;
    l_1c.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)((struct o_1007b1c0_v186 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        goto L_1007b2a3;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_1007b299:;
    if (((struct o_10005a40_v6148 *)ebx)->f_4 == ((struct o_1003ebf0_v275 *)eax)->f_2)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003ebf0_v275 *)eax)->f_2;
        goto L_1007b2ba;
    }
L_1007b2a3:;
E_1007b2a3:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_1007b1c0_v186 *)esi)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)esi)->f_c)]))
    {
        eax = ((struct o_1007b1c0_v186 *)esi)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)esi)->f_c)];
        edx = ((struct o_1007b1c0_v186 *)esi)->f_c;
        edi = (uint32_t)edi + 1u;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_1007b28d;
    }
    eax = ((struct o_1007b1c0_v186 *)esi)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)esi)->f_c)];
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_1007b2b1:;
E_1007b2b1:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    return (uint32_t)eax & 0xffffff00u;
L_1007b23e:;
E_1007b23e:;
    esi = (uintptr_t)g_10666e4c;
    goto L_1007b27c;
L_1007b246:;
E_1007b246:;
    esi = g_10666e50;
    goto L_1007b27c;
L_1007b24e:;
E_1007b24e:;
    esi = g_10666e54;
    goto L_1007b27c;
L_1007b256:;
E_1007b256:;
    esi = (uintptr_t)g_10666e58;
    goto L_1007b27c;
L_1007b25e:;
E_1007b25e:;
    esi = g_10666e5c;
    goto L_1007b27c;
L_1007b266:;
E_1007b266:;
    esi = g_10666e60;
    goto L_1007b27c;
L_1007b26e:;
E_1007b26e:;
    esi = (uintptr_t)g_10666e64;
    goto L_1007b27c;
L_1007b276:;
E_1007b276:;
    esi = g_10666e68;
    goto L_1007b27c;
L_1007b2ba:;
E_1007b2ba:;
    l_1c.f_0 = (uint32_t)(*((uint16_t *)eax));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-32) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)g_10621808, *((uint16_t *)eax), (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_1007b2b1;
    }
    eax = t5;
    edx = t6;
    esi = t5;
E_1007b2d1:;
    t7 = ((struct o_1007b1c0_v253 *)esi)->f_1b3;
    ((struct o_1007b1c0_v253 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t7 + 1u));
    *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t7 + 1u));
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-28) KaBuffData_ctor((uintptr_t)(&l_c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_1c.f_0 = (uintptr_t)((struct o_1007b1c0_v253 *)esi);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        t11 = ((struct o_1007b1c0_v275 *)(XI_AT(-32) CTkEquip_do_ResetState((struct o_1015a680_0 *)((struct o_1007b1c0_v253 *)esi), (*out_edi), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t12 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t13 = (TargetMenu_GetObjectPtr((struct o_100be060_v811 *)t11, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    t14 = (*out_ecx);
    l_1c.f_0 = (uintptr_t)t13;
    l_20.f_0 = (uintptr_t)(&l_c);
    *out_ebx = ebx;
    *out_edx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-36) CTkItemDataMenber_GetKansi(0u, (uintptr_t)(&l_c), t13, in_cf, (*out_ebx), in_zf, (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (*out_edx);
    l_1c.f_0 = t17;
    l_20.f_0 = (uintptr_t)(&((struct o_1007b1c0_v253 *)esi)->p_1b4);
    l_24.f_0 = arg2;
    *out_eax = (uintptr_t)(&((struct o_1007b1c0_v253 *)esi)->p_1b4);
    *out_edx = t18;
    t19 = XI_CALL_AT(-24, (uintptr_t)g_10662f60, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)(&((struct o_1007b1c0_v253 *)esi)->p_1b4), (uintptr_t)t17);
    t20 = (*out_edx);
    t21 = ((struct o_1007b1c0_v253 *)esi)->f_1b3;
    ((struct o_1007b1c0_v253 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t21 - 1u));
    *out_eax = ((uint32_t)t19 & 0xffffff00u) | ((uint8_t)(t21 - 1u));
    {
        *out_edx = t20;
        pnx_callee_esi = (*out_esi);
        t22 = (XI_AT(-28) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return ((uint32_t)t22 & 0xffffff00u) | ((uint8_t)t19);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define equip_find_item_by_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) equip_find_item_by_name(((a0) == 0x1007b1d4u ? 1u : (a0) == 0x1007b201u ? 2u : (a0) == 0x1007b209u ? 3u : (a0) == 0x1007b219u ? 4u : (a0) == 0x1007b227u ? 5u : (a0) == 0x1007b236u ? 6u : (a0) == 0x1007b23eu ? 7u : (a0) == 0x1007b246u ? 8u : (a0) == 0x1007b24eu ? 9u : (a0) == 0x1007b256u ? 10u : (a0) == 0x1007b25eu ? 11u : (a0) == 0x1007b266u ? 12u : (a0) == 0x1007b26eu ? 13u : (a0) == 0x1007b276u ? 14u : (a0) == 0x1007b27cu ? 15u : (a0) == 0x1007b280u ? 16u : (a0) == 0x1007b28du ? 17u : (a0) == 0x1007b299u ? 18u : (a0) == 0x1007b2a3u ? 19u : (a0) == 0x1007b2b1u ? 20u : (a0) == 0x1007b2bau ? 21u : (a0) == 0x1007b2d1u ? 22u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
