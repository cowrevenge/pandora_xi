/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e49e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_fn_101e49e0_101e49e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index_101e4980.h"

uint32_t YkWndClinkItem_fn_101e49e0(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint32_t)(int16_t)arg_0x4 == 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 5u;
        goto L_101e4a10;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax == 1u) goto L_101e49f2;
    eax = eax - 1u;
    if (eax != 2u)
    {
        eax = eax - 2u;
        edx = in_edx;
        goto L_101e4a1a;
    }
L_101e49f2: ;
    t1 = (XI_GLOBAL(uint32_t, 0x10663520u));
    arg_0x8 = (uint32_t)(0u);
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
    arg_0x4 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, in_edx, (uint32_t *)(uintptr_t)(out_edx));        
L_101e4a10: ;
    t3 = arg_0x8;
    *out_eax = eax;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index(t3, (pnx_esp - 0x8u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101e4a1a: ;
    *out_edx = edx;
    return eax;
}
