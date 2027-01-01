/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_invnt_OnKeyDown_10143630.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "menu_mp_invnt_close_101425a0.h"

uint32_t menu_mp_invnt_OnKeyDown(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 5u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10143697;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    switch (eax)
    {
    case 1: goto L_10143645;
    case 0: goto L_10143651;
    case 4: goto L_1014365d;
    case 5: goto L_1014367c;
    case 2: case 3: edx = in_edx; goto L_10143697;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10143645: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)((uint8_t)(t9 - 1u)));
    return (eax & 0xffffff00u) | (uint8_t)(t9 - 1u);
L_10143651: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint8_t)((uint8_t)(t8 + 1u)));
    return (eax & 0xffffff00u) | (uint8_t)(t8 + 1u);
L_1014365d: ;
    t6 = (XI_GLOBAL(uint32_t, 0x10578280u));
    arg_0x8 = 0u;
    t7 = xi_ld32(XI_PTR(unsigned char *, t6 + 8u));
    arg_0x4 = t7;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, in_edx, out_edx);
L_1014367c: ;
    *out_eax = eax;
    t2 = menu_mp_invnt_close((*out_eax), (pnx_sp0_src - 0x8u), out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t3;
    t4 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t2, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10143697: ;
    *out_edx = edx;
    return eax;
}
