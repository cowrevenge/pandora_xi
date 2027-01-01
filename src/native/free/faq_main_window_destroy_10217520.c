/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217520 */
#define XI_TYPED
#include "faq_main_window_destroy_10217520.h"

void faq_main_window_destroy(void)
{
    struct o_10211f00_v111 *self = g_10664530;
    if (self != 0)
    {
        struct o_100013c0_t3 *vtable = self->f_0;
        uint32_t target = vtable->f_0;
        XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
    }
    g_10664530 = 0;
}
