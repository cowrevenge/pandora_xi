/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ea00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "credits_do_isShortcutAssined_1019ea00.h"
#include "isShortcutAssined_1019ed70.h"

void credits_do_isShortcutAssined(unsigned char *self, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (85)) == 0u) goto L_1019ea1e;
    eax = 0u;
L_1019ea0d: ;
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(self + (44))), (uint8_t)(0xau));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld8(self + (85)))
    {
        eax = eax + 1u;
        goto L_1019ea0d;
    }
L_1019ea1e: ;
    if ((int32_t)(xi_ld32(self + (48)) - 1u) < (int32_t)(xi_ld32(self + (48)) - xi_ld8(self + (86)) - 1u)) goto L_1019ea47;
    eax = xi_ld32(self + (48)) - 1u;
L_1019ea30: ;
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(self + (44))), (uint8_t)(0xau));
    if ((int32_t)(eax - 1u) >= (int32_t)(xi_ld32(self + (48)) - xi_ld8(self + (86)) - 1u))
    {
        eax = eax - 1u;
        goto L_1019ea30;
    }
L_1019ea47: ;
    t1 = xi_ld32(self + (44));
    xi_st8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (48)) - 1u), (uint8_t)(0u));
    t2 = xi_ld32(self + (44));
    xi_st32(self + (52), (uint32_t)(0u));
    if (t2 == 0u) goto L_1019ea6e;
    eax = t2;
    edx = t1;
L_1019ea5b: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (isShortcutAssined(eax, &pnx_callee_eax), 0u);
    t4 = xi_ld32(self + (52)) + 1u;
    xi_st32(self + (52), (uint32_t)(t4));
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1019ea5b;
    }
L_1019ea6e: ;
    t5 = xi_ld32(self + (44));
    xi_st32(self + (60), (uint32_t)(t5));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (72), (uint32_t)(0xbf800000u));
    xi_st32(self + (76), (uint32_t)(0x3f800000u));
    xi_st32(self + (80), (uint32_t)(0x3f800000u));
    return;
}
