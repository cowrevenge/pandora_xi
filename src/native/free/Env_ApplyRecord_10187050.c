/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10187050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_ApplyRecord_10187050.h"
#include "ZoneMap_AppendToList_10188910.h"

uint32_t Env_ApplyRecord(uint32_t param_1, uint32_t in_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_ebx = (*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(0u));
    { pnx_callee_eax = reg_eax; (ZoneMap_AppendToList(param_1, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x124u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377894u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x128u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377898u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x12cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037789cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x130u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778a0u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x134u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x138u), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x13cu), (uint32_t)(0xau));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x140u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x144u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x24u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778a4u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x28u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778a8u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778acu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x30u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778b0u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x34u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778b4u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x38u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778b8u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778bcu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x40u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778c0u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x44u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778c4u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x48u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778c8u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x4cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778ccu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x50u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778d0u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x54u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778d4u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x58u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778d8u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778dcu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x60u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778e0u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x64u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778e4u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x68u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778e8u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x6cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778ecu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x70u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778f0u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x74u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778f4u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x78u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778f8u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x7cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778fcu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x80u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377900u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x84u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377904u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x88u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377908u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x8cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037790cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x90u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377910u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x94u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377914u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x98u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377918u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x9cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037791cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xa0u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377920u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xa4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377924u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xa8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377928u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xacu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037792cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xb0u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377930u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xb4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377934u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xb8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377938u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xbcu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037793cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xc0u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377940u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xc4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377944u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xc8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377948u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xccu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037794cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xd0u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377950u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xd4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377954u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xd8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377958u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xdcu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037795cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xe0u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377960u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xe4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377964u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xe8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377968u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xecu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037796cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xf0u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377970u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xf4u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377974u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xf8u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377978u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xfcu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037797cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x100u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377980u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x104u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377984u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x108u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377988u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x10cu), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037798cu))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377990u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x114u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377994u))));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x118u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377998u))));
    t1 = (XI_GLOBAL(uint32_t, 0x1037799cu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x11cu), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x120u), (uint32_t)((XI_GLOBAL(uint32_t, 0x103779a0u))));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x148u), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return t1;
}
