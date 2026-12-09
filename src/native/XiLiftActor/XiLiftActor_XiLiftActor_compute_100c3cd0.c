/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_XiLiftActor_compute_100c3cd0.h"

uint32_t XiLiftActor_XiLiftActor_compute(uint32_t *sp0, uint32_t eax, uint32_t arg_0x6)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* mov eax, dword ptr [esp + 6] */
    uint32_t val = arg_0x6;
    
    /* and eax, 0xff */
    val &= 0xFFu;
    
    /* sub eax, 0x30 */
    val -= 0x30u;
    
    return val;
    return 0u;
}
