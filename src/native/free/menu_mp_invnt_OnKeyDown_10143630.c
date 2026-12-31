/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_invnt_OnKeyDown_10143630.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "menu_mp_invnt_close_101425a0.h"

uint32_t menu_mp_invnt_OnKeyDown(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10143697;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1014369cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10143645u: goto L_10143645;
    case 0x10143651u: goto L_10143651;
    case 0x1014365du: goto L_1014365d;
    case 0x1014367cu: goto L_1014367c;
    case 0x10143697u: edx = in_edx; goto L_10143697;
    default: XI_TRAP(0x1014363eu, "switch");
    }
    return 0;
L_10143645: ;
    t9 = xi_ld8(self + (20));
    xi_st8(self + (20), (uint8_t)((uint8_t)(t9 - 1u)));
    (eax & 0xffffff00u) | (uint8_t)(t9 - 1u); return (uint32_t)((eax & 0xffffff00u) | (uint8_t)(t9 - 1u));
L_10143651: ;
    t8 = xi_ld8(self + (20));
    xi_st8(self + (20), (uint8_t)((uint8_t)(t8 + 1u)));
    (eax & 0xffffff00u) | (uint8_t)(t8 + 1u); return (uint32_t)((eax & 0xffffff00u) | (uint8_t)(t8 + 1u));
L_1014365d: ;
    t6 = (XI_GLOBAL(uint32_t, 0x10578280u));
    arg_0x8 = (uint32_t)(0u);
    t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (8));
    arg_0x4 = (uint32_t)(t7);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, in_edx, (uint32_t *)(uintptr_t)(out_edx));        
L_1014367c: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = menu_mp_invnt_close(eax, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = xi_ld32(self + (8));
    *out_edx = t3;
    t4 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t2, (*out_edx), (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10143697: ;
    *out_edx = edx;
    return eax;
}
