/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_FsTextInputDisplay__openModeTag_101b8cc0.h"
#include "get_font_by_index_101c8c30.h"

void FsTextInputDisplay_FsTextInputDisplay__openModeTag(struct FsTextInputDisplay *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 - 2u > 0xdu) goto L_101b8d2c;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101b8d38u + arg1 * 4u - 8u));
    switch (t1 - XI_RD)
    {
    case 0x101b8cd7u: goto L_101b8cd7;
    case 0x101b8cdeu: goto L_101b8cde;
    case 0x101b8ce5u: goto L_101b8ce5;
    case 0x101b8cecu: goto L_101b8cec;
    case 0x101b8cf3u: goto L_101b8cf3;
    case 0x101b8cfau: goto L_101b8cfa;
    case 0x101b8d01u: goto L_101b8d01;
    case 0x101b8d08u: goto L_101b8d08;
    case 0x101b8d0fu: goto L_101b8d0f;
    case 0x101b8d2cu: goto L_101b8d2c;
    default: XI_TRAP(0x101b8cd0u, "switch");
    }
    return;
L_101b8cd7: ;
    esi = 0xbu;
L_101b8d14: ;
    *out_eax = arg1 - 2u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (get_font_by_index(0xfu, &pnx_callee_eax), 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, t2) + (0)) - 4u));
    self->field_0x30 = (uint32_t)(t3);
;
    return;
L_101b8cde: ;
    esi = 0xcu;
    goto L_101b8d14;
L_101b8ce5: ;
    esi = 0xdu;
    goto L_101b8d14;
L_101b8cec: ;
    esi = 0xeu;
    goto L_101b8d14;
L_101b8cf3: ;
    esi = 0xfu;
    goto L_101b8d14;
L_101b8cfa: ;
    esi = 0x11u;
    goto L_101b8d14;
L_101b8d01: ;
    esi = 0x12u;
    goto L_101b8d14;
L_101b8d08: ;
    esi = 0x1eu;
    goto L_101b8d14;
L_101b8d0f: ;
    esi = 0x1fu;
    goto L_101b8d14;
L_101b8d2c: ;
    self->field_0x30 = (uint32_t)(0u);
;
    return;
}
