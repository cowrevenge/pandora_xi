/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1SubE_global_state_routine_a_100e4a60.h"

uint32_t YkWndPartyLeader1SubE_global_state_routine_a(uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e4ad8;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (arg1 >> 0x1eu >= 4u)
    {
        eax = arg1;
        goto L_100e4ad8;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, edx) + (184284));
    xi_st32(XI_PTR(unsigned char *, edx) + (184292), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184288));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184296), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (arg1 >> 0x1eu) * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cfe4u)) ^ (arg1 & 0x3fffffffu);
    xi_st32(XI_PTR(unsigned char *, (arg1 >> 0x1eu) * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cfe4u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184292));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184284), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184296));
    t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t6) + (184288), (uint32_t)(t5));
    *out_edx = t5;
    return (t6 & 0xffffff00u) | 1u;
L_100e4ad8: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
