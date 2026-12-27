/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123650 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step_10123650.h"

void FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step(uint32_t param1, uint32_t param2)
{
    uint32_t eax = (param1 & 0x80u) ? (param1 | 0xFFFFFF00u) : (param1 & 0xFFu);
    struct o_10123650_v4 *addr = &g_1036e0f0.a_0[(int32_t)eax];
    addr->f_0 = (uint8_t)((uint8_t)param2);
}
