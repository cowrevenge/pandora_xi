/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fdfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_OnDrawCalc_101fdfe0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "menu_bluinven_fn_101fd290_101fd290.h"
#include "menu_bluinven_fn_101fd980_101fd980.h"

void BlueMagicSetListMenu_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (21)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (21));
        if (xi_ld8(self + (22)) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(menu_bluinven_fn_101fd290((struct menu_bluinven *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu), machine_edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu)));
            t4 = machine_edx;
            xi_st8(self + (22), (uint8_t)((uint8_t)t3));
            edx = t4;
        }
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(menu_bluinven_fn_101fd980((struct menu_bluinven *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t2 = machine_edx;
        xi_st8(self + (21), (uint8_t)((uint8_t)t1));
        edx = t2;
    }
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10663aa8u)) >= 512)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663aa8u));
        goto L_101fe09e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663aa8u));
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x10621808u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t5), eax + 0x7080u, eax, in_ebp, in_ebx, t5, in_edi, edx, esi, eax, in_ebp, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t6 == 0u)
    {
        eax = t6;
        edx = t8;
        goto L_101fe09e;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5424))) + (0)) >= 0)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5424))) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (5424));
        eax = (XI_GLOBAL(uint32_t, 0x10663aa8u));
        t10 = xi_ld8(XI_PTR(unsigned char *, 0x106638a8u + eax));
        xi_st8(XI_PTR(unsigned char *, 0x106638a8u + eax), (uint8_t)((uint8_t)(((t10 ^ ecx) & 0xfu) ^ t10)));
        edx = (edx & 0xffffff00u) | t10;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5424))) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (5424));
        eax = (XI_GLOBAL(uint32_t, 0x10663aa8u));
        t9 = xi_ld8(XI_PTR(unsigned char *, 0x106638a8u + eax));
        xi_st8(XI_PTR(unsigned char *, 0x106638a8u + eax), (uint8_t)((t9 & 0xf8u) | 8u));
        ecx = (ecx & 0xffffff00u) | (t9 & 0xf8u) | 8u;
    }
    t11 = (XI_GLOBAL(uint32_t, 0x10621808u));
    t12 = xi_ld8(XI_PTR(unsigned char *, 0x106638a8u + eax));
    t13 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, 0x106638a8u + eax), (uint8_t)((uint8_t)((t12 & 0xfu) ^ t13 << 4u)));
    XI_GLOBAL(uint32_t, 0x10663aa8u) = (uint32_t)(eax + 1u);
;
    arg_0x4 = (uint32_t)(eax + 0x7081u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = (edx & 0xffffff00u) | (uint8_t)((t12 & 0xfu) ^ t13 << 4u);
    CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (edx & 0xffffff00u) | (uint8_t)((t12 & 0xfu) ^ t13 << 4u)), t11, eax + 0x7081u, in_ebp, in_ebx, t11, in_edi, (edx & 0xffffff00u) | (uint8_t)((t12 & 0xfu) ^ t13 << 4u), esi, eax + 0x7081u, in_ebp, in_edi, (edx & 0xffffff00u) | (uint8_t)((t12 & 0xfu) ^ t13 << 4u), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_101fe09e: ;
    *out_edx = edx;
    return;
}
