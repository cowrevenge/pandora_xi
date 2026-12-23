/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_fn_10132e60_10132e60.h"
#include "FFwNumLabel_DrawNumber_10131440.h"

void CTkEquip_fn_10132e60(struct CTkEquip *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (arg2 - 8u > 8u) goto L_10132f35;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10132f38u + arg2 * 4u - 0x20u));
    switch (t1 - XI_RD)
    {
    case 0x10132e77u: goto L_10132e77;
    case 0x10132e8fu: goto L_10132e8f;
    case 0x10132ea4u: goto L_10132ea4;
    case 0x10132eb9u: goto L_10132eb9;
    case 0x10132eceu: goto L_10132ece;
    case 0x10132ee3u: goto L_10132ee3;
    case 0x10132ef8u: goto L_10132ef8;
    case 0x10132f0du: goto L_10132f0d;
    case 0x10132f35u: goto L_10132f35;
    default: XI_TRAP(0x10132e70u, "switch");
    }
    return;
L_10132e77: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(1u));
L_10132f20: ;
    t2 = (arg1 * 0x20u + (uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (FFwNumLabel_DrawNumber(XI_CAST(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1ccu), t2, 0x80808080u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), t2), 0u);
L_10132f35: ;
    return;
L_10132e8f: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(2u));
    goto L_10132f20;
L_10132ea4: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(3u));
    goto L_10132f20;
L_10132eb9: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(4u));
    goto L_10132f20;
L_10132ece: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(5u));
    goto L_10132f20;
L_10132ee3: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(6u));
    goto L_10132f20;
L_10132ef8: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(7u));
    goto L_10132f20;
L_10132f0d: ;
    xi_st16(XI_PTR(unsigned char *, arg1 * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eau), (uint16_t)(8u));
    goto L_10132f20;
}
