/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_do_destroy_menu_by_name_wrapper_1013e6a0.h"
#include "CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name_1013e6d0.h"

uint32_t CTkItemInfo_do_destroy_menu_by_name_wrapper(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 2u)) == 0u)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 2u));
        edx = 0u;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 2u));
        edx = arg1 + 4u;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        eax = arg1;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x10578204u));
        t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 3u));
        t2 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1));
        *out_eax = arg1;
        t3 = (CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name(XI_CAST(struct CTkItemInfo *, esi), t2, edx, t1, t2, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}
