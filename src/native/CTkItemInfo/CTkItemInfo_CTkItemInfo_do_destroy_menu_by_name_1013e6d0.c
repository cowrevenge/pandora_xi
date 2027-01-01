/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name_1013e6d0.h"
#include "CTkItemInfo_Open_wrapper_1013e4b0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name(struct CTkItemInfo *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((uint16_t)arg1 != 0xffffu) goto L_1013e6fb;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x44u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), t2, reg_esi, (pnx_sp0_src - 0xcu), out_edx);
    t5 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    return;
L_1013e6fb: ;
    if (arg2 == 0u)
    {
        eax = arg2;
    }
    else
    {
        if (xi_ld16(XI_PTR(unsigned char *, arg2)) != 0xffffu)
        {
            eax = arg2;
        }
        else
        {
            eax = 0u;
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) != (uint16_t)arg1) goto L_1013e71a;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x348u)) == eax) goto L_1013e728;
L_1013e71a: ;
    (CTkItemInfo_Open_wrapper(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, eax, arg3, eax, arg3, reg_esi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
L_1013e728: ;
    return;
}
