/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022dbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mission_log_open_1022dbd0.h"
#include "mission_log_get_data_10098a90.h"

void mission_log_open(unsigned char *self, uint32_t arg1)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 - 1u > 5u) goto L_1022dc3d;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1022dc4cu + arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1022dbe4u: goto L_1022dbe4;
    case 0x1022dbefu: goto L_1022dbef;
    case 0x1022dbfau: goto L_1022dbfa;
    case 0x1022dc05u: goto L_1022dc05;
    case 0x1022dc10u: goto L_1022dc10;
    case 0x1022dc32u: goto L_1022dc32;
    default: XI_TRAP(0x1022dbddu, "switch");
    }
    return;
L_1022dbe4: ;
    xi_st32(self + (112), (uint32_t)(3u));
    return;
L_1022dbef: ;
    xi_st32(self + (112), (uint32_t)(4u));
    return;
L_1022dbfa: ;
    xi_st32(self + (112), (uint32_t)(6u));
    return;
L_1022dc05: ;
    xi_st32(self + (112), (uint32_t)(8u));
    return;
L_1022dc10: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (mission_log_get_data(&pnx_callee_eax), 0u);
    if (t2 < 0x154u) goto L_1022dc27;
    xi_st32(self + (112), (uint32_t)(0xbu));
    return;
L_1022dc27: ;
    xi_st32(self + (112), (uint32_t)(0xau));
    return;
L_1022dc32: ;
    xi_st32(self + (112), (uint32_t)(9u));
    return;
L_1022dc3d: ;
    t3 = (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x1047fe8eu));
    xi_st32(self + (112), (uint32_t)(t3));
    return;
}
