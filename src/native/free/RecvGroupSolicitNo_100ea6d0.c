/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ea6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGroupSolicitNo_100ea6d0.h"

uint32_t RecvGroupSolicitNo(uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) > 3u) goto L_100ea72d;
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100ea768u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100ea6e5u: goto L_100ea6e5;
    case 0x100ea6f7u: goto L_100ea6f7;
    case 0x100ea708u: goto L_100ea708;
    case 0x100ea71au: goto L_100ea71a;
    default: XI_TRAP(0x100ea6deu, "switch");
    }
    return 0;
L_100ea6e5: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38916), (uint32_t)(7u));
L_100ea73c: ;
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38900), (uint16_t)(0u));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t3) + (38896), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38902), (uint8_t)(0u));
    *out_edx = t3;
    return 1u;
L_100ea6f7: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38916), (uint32_t)(8u));
    goto L_100ea73c;
L_100ea708: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38916), (uint32_t)(9u));
    goto L_100ea73c;
L_100ea71a: ;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t2) + (38916), (uint32_t)(0xdu));
    *out_edx = t2;
    return (eax & 0xffffff00u) | 1u;
L_100ea72d: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38916), (uint32_t)(6u));
    goto L_100ea73c;
    return eax;
}
