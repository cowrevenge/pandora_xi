/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087970 */
#define XI_TYPED
#include "recv_0x075_battlefield_inner_step_b_10087970.h"

uint32_t recv_0x075_battlefield_inner_step_b(uint32_t in_eax)
{
    struct o_10480824 *addr1 = &g_10480824;
    struct o_104808a8 *addr2 = &g_104808a8;
    uint8_t v1 = (uint8_t)(addr1->f_0_1 & 0xFDu);
    addr1->f_0_1 = (uint8_t)v1;
    uint8_t v2 = (uint8_t)(addr2->f_0_1 | 1u);
    addr2->f_0_1 = (uint8_t)v2;
    return (in_eax & 0xFFFFFF00u) | ((uint32_t)v2);
    return 0u;
}
