/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_AddFriend_100f4d10.h"
#include "gcFriendRegist_100e69f0.h"
#include "gcFriendServUpdatePolling_100e7a50.h"

uint32_t FFMsg_MsgOperation__PMsg_AddFriend(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    if (arg2 > 3u) goto L_100f4db4;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f4dbcu + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f4d25u: goto L_100f4d25;
    case 0x100f4d2cu: goto L_100f4d2c;
    case 0x100f4d76u: goto L_100f4d76;
    case 0x100f4dadu: goto L_100f4dad;
    default: XI_TRAP(0x100f4d1eu, "switch");
    }
    return 0;
L_100f4d25: ;
    return 3u;
L_100f4d2c: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (205)) != 0u)
    {
        edx = in_edx;
        goto L_100f4d6f;
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = gcFriendRegist(t6, t5, arg1 + 0x44u, 0u, 0u, t7, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        edx = t9;
        goto L_100f4d61;
    }
    edx = t9;
    *out_edx = edx;
    return 0xcu;
L_100f4d61: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (19), (uint8_t)(0u));
L_100f4d6f: ;
    *out_edx = edx;
    return 0x16u;
L_100f4d76: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (205)) == 0u) goto L_100f4d8b;
    return 0x17u;
L_100f4d8b: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = gcFriendServUpdatePolling((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((int32_t)t2 <= 0)
    {
        eax = t2;
        goto L_100f4d9b;
    }
    edx = t3;
    *out_edx = edx;
    return 0x17u;
L_100f4d9b: ;
    t4 = (((int32_t)eax >= 0) - 1u & 0xffffffefu) + 0x16u;
    *out_edx = t4;
    return t4;
L_100f4dad: ;
    return 6u;
L_100f4db4: ;
    return 0x15u;
    return eax;
}
