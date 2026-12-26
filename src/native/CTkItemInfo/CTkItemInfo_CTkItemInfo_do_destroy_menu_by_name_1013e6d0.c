/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name_1013e6d0.h"
#include "CTkItemInfo_Open_wrapper_1013e4b0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name(struct CTkItemInfo *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint16_t)arg1 != 0xffffu) goto L_1013e6fb;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), t2, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return;
L_1013e6fb: ;
    if (arg2 == 0u)
    {
        eax = arg2;
    }
    else
    {
        if (xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) != 0xffffu)
        {
            eax = arg2;
        }
        else
        {
            eax = 0u;
        }
    }
    if ((self->field_0x24) != (uint16_t)arg1) goto L_1013e71a;
    if ((self->field_0x348) == eax) goto L_1013e728;
L_1013e71a: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkItemInfo_Open_wrapper(0u, XI_PTRP(unsigned char *, self), arg1, eax, arg3, eax, arg3, in_esi, in_esi, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
L_1013e728: ;
    return;
}
