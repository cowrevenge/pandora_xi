/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebf10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void BlueMagicSetListMenu_open_list(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        xi_st32(self + (88), (uint32_t)(arg1));
        xi_st32(self + (84), (uint32_t)(arg3));
        xi_st32(self + (80), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((YkWndList_SetLine((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xau), 0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (88)))));
        t4 = (*out_edx);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (88))) + (0));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (88)))));
        t7 = xi_ld32(self + (88));
        xi_st16(self + (22), (uint16_t)((uint16_t)t6));
        xi_st32(self + (48), (uint32_t)(t3));
        xi_st16(self + (38), (uint16_t)(0x12u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t7));
        t10 = (*out_edx);
        t11 = xi_ld32(self + (88));
        xi_st32(self + (64), (uint32_t)(t9));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
        *out_edx = t10;
        t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
        t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t11));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if ((uint8_t)t13 == 0u)
        {
            edx = t15;
        }
        else
        {
            ecx = t14;
            edx = t15;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t16 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
            t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (1712));
            xi_st8(self + (73), (uint8_t)(1u));
            xi_st32(self + (52), (uint32_t)(t17));
            xi_st8(self + (46), (uint8_t)(0u));
            xi_st8(self + (47), (uint8_t)(6u));
            edx = t17;
        }
        xi_st8(self + (44), (uint8_t)(0u));
        xi_st8(self + (45), (uint8_t)(3u));
        xi_st8(self + (71), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t18 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10382040u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x10382040u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if (xi_ld32(self + (8)) != 0u)
        {
            eax = t18;
            esi = xi_ld32(self + (8));
            xi_st16(XI_PTR(unsigned char *, esi) + (56), (uint16_t)((uint16_t)arg4));
        }
    }
    return;
}
