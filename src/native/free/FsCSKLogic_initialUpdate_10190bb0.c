/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_initialUpdate_10190bb0.h"

uint32_t FsCSKLogic_initialUpdate(unsigned char *self)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t zf;

    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (61708)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (61708));
        edx = xi_ld32(self + (24));
        goto L_10190bdb;
    }
    if (xi_ld32(self + (4)) == 0x20u)
    {
        eax = xi_ld32(self + (4));
        goto L_10190bcb;
    }
    eax = xi_ld32(self + (4));
    if (eax != 0x21u) goto L_10190c4a;
L_10190bcb: ;
    xi_st32(self + (4), (uint32_t)(0xeu));
    xi_st32(self + (12), (uint32_t)(0u));
    return (uint32_t)(eax);
L_10190bdb: ;
    if (eax != 1u) goto L_10190c4a;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (61712)) > 5u) goto L_10190c4a;
    edx = xi_ld32(XI_PTR(unsigned char *, edx) + (61712));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10190c4cu + edx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10190bf6u: goto L_10190bf6;
    case 0x10190c03u: goto L_10190c03;
    case 0x10190c28u: goto L_10190c28;
    case 0x10190c34u: goto L_10190c34;
    case 0x10190c40u: goto L_10190c40;
    default: XI_TRAP(0x10190befu, "switch");
    }
    return (uint32_t)(eax);
L_10190bf6: ;
    if (xi_ld32(self + (4)) == 0xfu) goto L_10190c1c;
    eax = xi_ld32(self + (4));
    zf = eax == 0x10u;
L_10190c0e: ;
    if (zf) goto L_10190c1c;
    xi_st32(self + (12), (uint32_t)(1u));
    xi_st32(self + (4), (uint32_t)(0xfu));
    return (uint32_t)(eax);
L_10190c03: ;
    if (xi_ld32(self + (4)) == 0xfu) goto L_10190c1c;
    eax = xi_ld32(self + (4));
    zf = eax == 0x21u;
    goto L_10190c0e;
L_10190c1c: ;
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = xi_ld32(self + (12));
        goto L_10190c4a;
    }
    eax = xi_ld32(self + (12));
    xi_st32(self + (12), (uint32_t)(1u));
    return (uint32_t)(eax);
L_10190c28: ;
    xi_st32(self + (12), (uint32_t)(1u));
    xi_st32(self + (4), (uint32_t)(0x22u));
    return (uint32_t)(eax);
L_10190c34: ;
    xi_st32(self + (12), (uint32_t)(1u));
    xi_st32(self + (4), (uint32_t)(0x20u));
    return (uint32_t)(eax);
L_10190c40: ;
    xi_st32(self + (4), (uint32_t)(0x21u));
    xi_st32(self + (12), (uint32_t)(1u));
L_10190c4a: ;
    return (uint32_t)(eax);
}
