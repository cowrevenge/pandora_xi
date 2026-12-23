/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f42e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_on_key_101f42e0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkMyroom_OpenFurniture_101d39e0.h"
#include "YkMyroom_fn_101d37e0_101d37e0.h"
#include "YkWndItem_Close_101f2600.h"
#include "menu_phase_mode_set_101236e0.h"
#include "system_message_decode_and_put_100a1860.h"

void MogLayout1Menu_on_key(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101f4315;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_101f43db;
    }
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (menu_phase_mode_set(0x42u), 0u);
    t2 = (*out_edx);
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    *out_edx = t2;
    t3 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), in_ebp, ebx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t4;
    return;
L_101f4315: ;
    *out_edx = in_edx;
    t5 = xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
    t6 = (XI_GLOBAL(uint32_t, 0x10621808u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t6), t5, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        ecx = t8;
        edx = t9;
        esi = t7;
        t10 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
        t11 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
        xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t11 + 1u)));
        if (t10 == 0xcu)
        {
            eax = t10 - 0xcu;
            edx = (edx & 0xffffff00u) | (uint8_t)(t11 + 1u);
            goto L_101f435d;
        }
        eax = t10 - 0xcu;
        edx = (edx & 0xffffff00u) | (uint8_t)(t11 + 1u);
        if (eax != 2u)
        {
            eax = eax - 2u;
            ebx = (in_ebx & 0xffffff00u) | 1u;
            goto L_101f436f;
        }
        eax = eax - 2u;
        if ((int32_t)xi_ld32(self + (12)) < 8)
        {
            ebx = (in_ebx & 0xffffff00u) | 1u;
            goto L_101f436f;
        }
        loc_14 = 0x63u;
L_101f4365: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t12 = (system_message_decode_and_put(0u, loc_14, in_df, in_ebp, ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = in_ebx & 0xffffff00u;
L_101f436f: ;
        xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (435)) - 1u)));
        if ((uint8_t)ebx != 0u)
        {
            *out_eax = eax;
            *out_edx = xi_ld32(self + (0));
            t15 = xi_ld32(self + (0));
            pnx_esp = pnx_sp0_src - 0x10u;
    t16 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t17 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
                edx = t17;
            }
            else
            {
                edx = t17;
                esi = t16;
                *out_eax = xi_ld32(self + (0));
                *out_edx = edx;
                t18 = xi_ld32(self + (0));
                pnx_esp = pnx_sp0_src - 0x10u;
    t19 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (84))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                t22 = (t20 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                t23 = (t21 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg4) + (0));
                *out_edx = t23;
                t24 = (XI_GLOBAL(uint32_t, 0x106631d4u));
                t25 = (YkMyroom_OpenFurniture(t24, t23, t22, t19, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t26 = (*out_ecx);
                t27 = (*out_edx);
                *out_edx = t27;
                t28 = (menu_phase_mode_set(0x42u), 0u);
                t29 = (*out_edx);
                t30 = (t28 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                *out_eax = t30;
                *out_edx = t29;
                t31 = (YkMyroom_fn_101d37e0(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t30, esi, (pnx_esp - 0xcu), esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
            }
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t33 = (XI_GLOBAL(uint32_t, 0x10663740u));
            pnx_esp = pnx_sp0_src - 0x10u;
            t34 = YkWndItem_Close(XI_CAST(unsigned char *, t33), in_ebp, ebx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t35 = (*out_ecx);
            t36 = (*out_edx);
            *out_edx = t36;
            t37 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t35), edx, esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t38 = (*out_edx);
            eax = t37;
            edx = t38;
        }
    }
L_101f43db: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
L_101f435d: ;
    if ((int32_t)xi_ld32(self + (8)) < 10)
    {
        ebx = (in_ebx & 0xffffff00u) | 1u;
        goto L_101f436f;
    }
    loc_14 = 0x62u;
    goto L_101f4365;
}
