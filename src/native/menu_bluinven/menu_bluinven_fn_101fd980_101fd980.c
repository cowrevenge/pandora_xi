/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bluinven_fn_101fd980_101fd980.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

uint32_t menu_bluinven_fn_101fd980(struct menu_bluinven *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)(self) + 0x5cu;
    ecx = 0xcu;
L_101fd992: ;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0xffffu));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_101fd992;
    }
    t1 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t2 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    if (t2 == 0u)
    {
        eax = t2;
        goto L_101fd9e9;
    }
    eax = t2;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1530u)) == 0u) goto L_101fd9e9;
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x1530u));
    eax = 0u;
    ecx = 0x18u;
L_101fd9c7: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax + edx)) < -1)
    {
        cf = xi_ld8(XI_PTR(unsigned char *, eax + edx)) < 0xffu;
        pf = PARITY((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + edx)) - 0xffu));
        zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + edx)) - 0xffu) == 0u;
        sf = (int8_t)(xi_ld8(XI_PTR(unsigned char *, eax + edx)) - 0xffu) < 0;
        of = ((xi_ld8(XI_PTR(unsigned char *, eax + edx)) ^ 0xffu) & (xi_ld8(XI_PTR(unsigned char *, eax + edx)) ^ (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + edx)) - 0xffu))) >> 7u;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) | 1u << (ecx & 0x1fu);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t3));
    }
    if ((int32_t)(ecx - 1u) > -1)
    {
        eax = eax + 1u;
        ecx = ecx - 1u;
        goto L_101fd9c7;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | 1u;
L_101fd9e9: ;
    return eax & 0xffffff00u;
}
