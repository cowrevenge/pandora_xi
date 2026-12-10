/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index_101e4980.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndClinkItemSubA_OnKeyDown_step_assign_next_row_index(uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u) goto L_101e49c6;
    eax = (XI_GLOBAL(uint32_t, 0x10663520u));
    if ((uint32_t)(int16_t)arg1 - 1u > 3u) goto L_101e49af;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101e49ccu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101e499du: goto L_101e499d;
    case 0x101e49a3u: goto L_101e49a3;
    case 0x101e49a9u: goto L_101e49a9;
    case 0x101e49afu: goto L_101e49af;
    default: XI_TRAP(0x101e4996u, "switch");
    }
    return;
L_101e499d: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (120), (uint8_t)(1u));
L_101e49b2: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663520u))) + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, 0u, 0u, &pnx_callee_edx), 0u);
L_101e49c6: ;
    return;
L_101e49a3: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (120), (uint8_t)(2u));
    goto L_101e49b2;
L_101e49a9: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (120), (uint8_t)(5u));
    goto L_101e49b2;
L_101e49af: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (120), (uint8_t)(0u));
    goto L_101e49b2;
}
