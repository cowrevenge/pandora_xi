/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_OnDrawCalc_10132c30.h"
#include "CTkEquip_CTkEquip_is_item_menu_open_10131b40.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"

uint32_t CTkEquip_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            edx = in_edx;
            edi = in_edi;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            if ((uint8_t)arg1 == 0u)
            {
                edx = in_edx;
                goto L_10132c63;
            }
            *out_edx = in_edx;
            t1 = CTkEquip_CTkEquip_is_item_menu_open(XI_CAST(struct CTkEquip *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax);
            t2 = (*out_edx);
            if ((uint8_t)t1 == 0u)
            {
                eax = t1;
                edx = t2;
                edi = in_edi;
                goto L_10132da7;
            }
            edx = t2;
L_10132c63: ;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2eu), (uint32_t)(0u));
            edi = (uint32_t)(uintptr_t)(self) + 0x34u;
            eax = 0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_ecx = ecx;
            *out_edx = edx;
            t3 = gcEquipLookStart((*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            eax = t3;
            ecx = t4;
            edx = t5;
            edi = 0u;
L_10132c85: ;
            if (eax == 0u) goto L_10132ca8;
            t6 = xi_ld8(XI_PTR(unsigned char *, eax + 4u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, eax)) + 0x22u), (uint8_t)((uint8_t)t6));
            t7 = xi_ld8(XI_PTR(unsigned char *, eax + 5u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, eax)) * 4u + 0x34u), (uint32_t)(t7));
            *out_ecx = (ecx & 0xffffff00u) | t6;
            *out_edx = t7;
            t8 = xi_ld32(XI_PTR(unsigned char *, eax));
            { pnx_callee_eax = (*out_eax); t9 = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax); }
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if ((int32_t)(edi + 1u) < 16)
            {
                eax = t9;
                ecx = t10;
                edx = t11;
                edi = edi + 1u;
                goto L_10132c85;
            }
            eax = t9;
            ecx = t10;
            edx = t11;
L_10132ca8: ;
            t12 = (XI_GLOBAL(uint16_t, 0x10485668u));
            t13 = xi_ld32(pnx_sp0 + (-16));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa6u), (uint16_t)((uint16_t)t12));
            t14 = (XI_GLOBAL(uint16_t, 0x1048566au));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc6u), (uint16_t)((uint16_t)t14));
            t15 = (XI_GLOBAL(uint16_t, 0x1048566cu));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe6u), (uint16_t)((uint16_t)t15));
            t16 = (XI_GLOBAL(uint16_t, 0x1048566eu));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x106u), (uint16_t)((uint16_t)t16));
            t17 = (XI_GLOBAL(uint16_t, 0x10485670u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x126u), (uint16_t)((uint16_t)t17));
            t18 = (XI_GLOBAL(uint16_t, 0x10485672u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x146u), (uint16_t)((uint16_t)t18));
            t19 = (XI_GLOBAL(uint16_t, 0x10485674u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u), (uint16_t)((uint16_t)t19));
            t20 = (XI_GLOBAL(uint16_t, 0x10485676u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x186u), (uint16_t)((uint16_t)t20));
            t21 = (XI_GLOBAL(uint16_t, 0x10485664u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a6u), (uint16_t)((uint16_t)t21));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c6u), (uint16_t)((XI_GLOBAL(uint16_t, 0x10485666u))));
            if ((uint8_t)arg1 == 0u)
            {
                eax = ((((eax | t15 | t18) & 0xffff0000u) | t21) & 0xffffff00u) | (uint8_t)arg1;
                edx = ((edx | t14 | t17) & 0xffff0000u) | t20;
                edi = t13;
            }
            else
            {
                eax = ((((eax | t15 | t18) & 0xffff0000u) | t21) & 0xffffff00u) | (uint8_t)arg1;
                edi = t13;
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t22 + 0x4cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
                t23 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 8u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
                    edx = t23;
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
                    edx = t23;
                    *out_edx = edx;
                    { pnx_callee_eax = eax; t24 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
                    t25 = (*out_edx);
                    if ((uint8_t)t24 == 0u)
                    {
                        eax = t24;
                        edx = t25;
                    }
                    else
                    {
                        edx = t25;
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                        if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                            t26 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t26));
                            t27 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                            xi_st32(pnx_sp0 + (-4), (uint32_t)(t27));
                            edx = t27;
                        }
                        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        *out_edx = edx;
                        t28 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                        t29 = (*out_edx);
                        if ((uint8_t)t28 == 0u)
                        {
                            eax = t28;
                            edx = t29;
                        }
                        else
                        {
                            eax = t28;
                            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                            *out_eax = eax;
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            t31 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t30 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                            t32 = (*out_edx);
                            eax = t31;
                            edx = t32;
                        }
                    }
                }
            }
        }
    }
L_10132da7: ;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
