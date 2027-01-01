/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ddb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_fn_101ddb80_101ddb80.h"
#include "free_strcmpi_10314060_10314060.h"
#include "gcUserMessageSetWithType_100e5980.h"
#include "menu_itemctrl_fn_101dd4e0_101dd4e0.h"
#include "menu_itemctrl_fn_101dd520_101dd520.h"
#include "menu_itemctrl_fn_101dd5a0_101dd5a0.h"

uint32_t YkWndBazarMessage_fn_101ddb80(struct YkWndBazarMessage *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_edi));
    if ((int32_t)arg_0x8 <= 0)
    {
        eax = arg_0x8;
        goto L_101ddbf3;
    }
    eax = arg_0x8;
    if ((int32_t)eax >= 4) goto L_101ddbf3;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    ebx = 0u;
L_101ddba2: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1037f050u + ebx * 8u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg1));
    *out_edx = edx;
    t2 = pnx_gcall_at((pnx_sp0_src - 0x88u), 0x10314060u, 0x2u, 0u, ecx, 0u, 4u, arg1, t1, in_edi, in_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_101ddc02;
    }
    ecx = t3;
    edx = t4;
    eax = arg1;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x1037f054u + ebx * 8u));
L_101ddbc0: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != xi_ld8(XI_PTR(unsigned char *, esi)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
        cf = xi_ld8(XI_PTR(unsigned char *, eax)) < xi_ld8(XI_PTR(unsigned char *, esi));
        goto L_101ddbe4;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    if ((uint8_t)ecx == 0u) goto L_101ddbe0;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != xi_ld8(XI_PTR(unsigned char *, esi + 1u)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        cf = xi_ld8(XI_PTR(unsigned char *, eax + 1u)) < xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        goto L_101ddbe4;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_101ddbc0;
    }
L_101ddbe0: ;
    eax = 0u;
L_101ddbe9: ;
    if (eax == 0u) goto L_101ddc02;
    if ((int32_t)(ebx + 1u) < 7)
    {
        ebx = ebx + 1u;
        goto L_101ddba2;
    }
L_101ddbf3: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_101ddbe4: ;
    eax = -cf + 1u - cf;
    goto L_101ddbe9;
L_101ddc02: ;
    if ((int32_t)ebx < 0) goto L_101ddbf3;
    if ((int32_t)ebx >= 7) goto L_101ddbf3;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_101ddbf3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if (ebx != 6u)
    {
        if (ebx == 5u)
        {
            arg_0x8 = 1u;
        }
    }
    else
    {
        arg_0x8 = 3u;
    }
    xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(2u));
    t5 = (uint8_t)arg_0x8;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u), (uint8_t)((uint8_t)((uint8_t)ebx * 0x10u + 0x10u | (t5 & 0xfu))));
    *out_ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx * 0x10u + 0x10u | (t5 & 0xfu));
    *out_edx = edx;
    t6 = (uint8_t)arg_0x8;
    { pnx_callee_eax = reg_eax; t7 = (menu_itemctrl_fn_101dd520((uint32_t)(uintptr_t)(self), 2u, 5u, &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        goto L_101ddc5f;
    }
    eax = t7;
    edx = t8;
    ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx * 0x10u + 0x10u | (t5 & 0xfu));
    if ((uint8_t)ebx == xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))) goto L_101ddc9b;
L_101ddc5f: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
    *out_edx = edx;
    t9 = menu_itemctrl_fn_101dd4e0(XI_CAST(struct menu_itemctrl *, (uint32_t)(uintptr_t)(self)), 2u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        ecx = t10;
    }
    else
    {
        eax = t9;
        edx = t11;
        xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
        menu_itemctrl_fn_101dd5a0(XI_CAST(struct menu_itemctrl *, (uint32_t)(uintptr_t)(self)), 2u, 5u, 0u, (pnx_sp0_src - 0xa0u), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), out_ecx, out_edx);
        t12 = (*out_ecx);
        ecx = t12;
    }
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
    t13 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t13));
    *out_ecx = ecx;
    t14 = gcUserMessageSetWithType(t13, (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), 0u, (pnx_sp0_src - 0x9cu), &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_ecx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17u))));
    eax = t14;
L_101ddc9b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-136));
    return (eax & 0xffffff00u) | 1u;
}
