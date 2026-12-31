/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaLBoxNormalDraw_10226b20.h"
#include "menu_abisortw_fn_102269a0_102269a0.h"
#include "menu_abisortw_fn_10226a70_10226a70.h"
#include "menu_abisortw_fn_10226ae0_10226ae0.h"

void KaLBoxNormalDraw(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t6;
    if (xi_ld32(self + (100)) == 0u) goto L_10226b58;
    eax = xi_ld32(self + (100));
    if (eax == 1u) goto L_10226b43;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10226b6d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = (uint32_t)(t1);
    arg_0x4 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t2;
    menu_abisortw_fn_10226ae0((struct menu_abisortw *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, pnx_esp); return;
L_10226b43: ;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = (uint32_t)(t3);
    arg_0x4 = (uint32_t)(t4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t4;
    menu_abisortw_fn_10226a70((struct menu_abisortw *)(uintptr_t)(uintptr_t)(self), pnx_esp, arg_0x4, arg_0x8, (uint32_t *)(uintptr_t)(out_edx)); return;
L_10226b58: ;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = (uint32_t)(t5);
    arg_0x4 = (uint32_t)(t6);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t6;
    menu_abisortw_fn_102269a0(0u, (struct menu_abisortw *)(uintptr_t)(uintptr_t)(self), arg_0x4, arg_0x8, in_esi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_10226b6d: ;
    return;
}
