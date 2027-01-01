/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_ctor_100c3990.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "XiActor_fn_10085000_10085000.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiLiftActor_ctor(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = CXiControlActor_Constructor(XI_CAST(unsigned char *, param_1), 0u, in_eax, (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    XiDateTime_ctor_v(XI_CAST(uint32_t *, param_1 + 0x5fcu));
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10330288u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5c4u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x5ccu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5c8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5f0u), (uint32_t)(0u));
    XiActor_fn_10085000(XI_CAST(uint32_t *, param_1), 0x3f800000u);
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
