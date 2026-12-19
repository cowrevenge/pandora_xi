/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_do_destroy_menu_by_name_wrapper_1013e6a0.h"
#include "CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name_1013e6d0.h"

void CTkItemInfo_do_destroy_menu_by_name_wrapper(unsigned char *self, uint32_t arg1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2)));
        edx = 0u;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2)));
        edx = arg1 + 4u;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        eax = arg1;
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x10578204u));
        t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
        t2 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        *out_eax = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = (CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name(XI_CAST(struct CTkItemInfo *, esi), t2, edx, t1, t2, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
