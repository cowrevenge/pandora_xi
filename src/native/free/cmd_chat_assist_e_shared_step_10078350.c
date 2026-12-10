/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10078350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_chat_assist_e_shared_step_10078350.h"

uint32_t cmd_chat_assist_e_shared_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

    if (arg2 != 0u) goto L_1007835d;
    return 0u;
L_1007835d: ;
    if (arg3 != 0u) goto L_10078369;
    return 0u;
L_10078369: ;
    if (arg4 != 0u) goto L_10078375;
    return 0u;
L_10078375: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + arg3)) == 0u)
    {
        eax = 0u;
        goto L_100783b7;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + arg3));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + arg3 + 4u)) == 0u)
    {
        eax = 0u;
        goto L_100783b7;
    }
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg1 * 4u)))) < 0)
    {
        eax = t1 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg1 * 4u));
        goto L_100783b7;
    }
    eax = t1 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg1 * 4u));
    ecx = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg1 * 4u))));
    if ((uint8_t)ecx == 0x22u) goto L_100783b7;
    if ((uint8_t)ecx != 0x20u) goto L_100783b1;
    return eax + 1u;
L_100783b1: ;
    if ((uint8_t)ecx == 0u)
    {
        eax = 0u;
    }
L_100783b7: ;
    return eax;
    return eax;
}
