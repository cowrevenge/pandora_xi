/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaLBoxNormalDraw_10226b20.h"
#include "menu_abisortw_fn_102269a0_102269a0.h"
#include "menu_abisortw_fn_10226a70_10226a70.h"
#include "menu_abisortw_fn_10226ae0_10226ae0.h"

uint32_t KaLBoxNormalDraw(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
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
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u) goto L_10226b58;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    if (eax == 1u) goto L_10226b43;
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10226b6d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = t1;
    arg_0x4 = t2;
    *out_edx = t2;
    { menu_abisortw_fn_10226ae0(XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), arg_0x4, arg_0x8, (pnx_sp0_src - 0x0u)); return 0u; }
L_10226b43: ;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = t3;
    arg_0x4 = t4;
    *out_edx = t4;
    { menu_abisortw_fn_10226a70(XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x0u), arg_0x4, arg_0x8, out_edx); return 0u; }
L_10226b58: ;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = t5;
    arg_0x4 = t6;
    *out_edx = t6;
    { pnx_callee_eax = t5; *out_edx = t6; return (menu_abisortw_fn_102269a0(0u, XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), arg_0x4, arg_0x8, reg_esi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
L_10226b6d: ;
    return eax;
}
