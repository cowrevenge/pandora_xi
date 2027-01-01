/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkGift_OnDrawCalc_10139140.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

uint32_t CTkGift_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((uint8_t)arg_0x4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0x4;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
        t1 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        t2 = xi_ld8(XI_PTR(unsigned char *, 0x1036f9bcu + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu))));
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t2) << 0);
        if ((uint8_t)t2 == 0xffu)
        {
            edx = in_edx;
        }
        else
        {
            ecx = ((uint32_t)(int16_t)t1 & 0xffffff00u) | t2;
            if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
            {
                edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            }
            else
            {
                edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
                t3 = arg_0x4;
                if ((uint8_t)ecx != 0u)
                {
                    eax = edx + (uint8_t)t3 * 0x2cu + 0x19308u;
                    esi = t3;
                    if (xi_ld16(XI_PTR(unsigned char *, eax)) == 0u)
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
                        goto L_101391ca;
                    }
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax));
                    if ((uint16_t)eax == 0xffffu) goto L_101391ca;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x12u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                    *out_edi = (uint32_t)(uintptr_t)(self);
                    *out_edx = edx;
                    CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, eax, esi, 0x12u, eax, (*out_edx), (pnx_sp0_src - 0x24u), &pnx_callee_eax);
                    t5 = (*out_edx);
                    edx = t5;
                }
                else
                {
                    eax = edx + (uint8_t)t3 * 0x2cu + 0x19308u;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffu));
                    *out_edi = (uint32_t)(uintptr_t)(self);
                    *out_edx = edx;
                    CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0xffffu, 0u, 0u, eax, (*out_edx), (pnx_sp0_src - 0x24u), &pnx_callee_eax);
                    t4 = (*out_edx);
                    edx = t4;
                }
            }
        }
L_101391d9: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u)) + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u)) + 8u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u)) + 8u));
            *out_edx = edx;
            { pnx_callee_eax = eax; t7 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t8 = (*out_edx);
            if ((uint8_t)t7 == 0u)
            {
                eax = t7;
                edx = t8;
            }
            else
            {
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t9 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
                    t10 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
                    eax = t10;
                }
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = eax;
                *out_edx = (XI_GLOBAL(uint32_t, 0x10578484u));
                t11 = (XI_GLOBAL(uint32_t, 0x10578484u));
                t12 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11 + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t13 = (*out_edx);
                if ((uint8_t)t12 == 0u)
                {
                    eax = t12;
                    edx = t13;
                }
                else
                {
                    edx = t13;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    *out_edx = edx;
                    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t15 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t14 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
            }
        }
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101391ca: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_edx = edx;
    CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, eax, (*out_edx), (pnx_sp0_src - 0x1cu), &reg_ecx, out_edx);
    t6 = (*out_edx);
    edx = t6;
    goto L_101391d9;
    return 0u;
}
