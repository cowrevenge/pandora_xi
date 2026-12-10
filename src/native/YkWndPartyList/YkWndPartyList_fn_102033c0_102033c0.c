/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102033c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_fn_102033c0_102033c0.h"

uint32_t YkWndPartyList_fn_102033c0(uint32_t arg1)
{
uint32_t edx;

    if ((int32_t)arg1 < 0) goto L_1020341d;
    if ((int32_t)arg1 >= 18) goto L_1020341d;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1020341d;
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + arg1 * 0x7cu)) == 0u) goto L_1020341d;
    if (xi_ld16(XI_PTR(unsigned char *, 0x10663b0cu + arg1 * 0x7cu)) != 0u) goto L_1020341d;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (246608)) != xi_ld16(XI_PTR(unsigned char *, 0x10663b0au + arg1 * 0x7cu))) goto L_1020341d;
    return xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, 0x10663af4u + arg1 * 0x7cu)) * 4u));
L_1020341d: ;
    return 0u;
    return 0u;
}
