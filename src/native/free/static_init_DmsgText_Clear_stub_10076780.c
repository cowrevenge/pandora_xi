/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076780 */
#define XI_TYPED
#include "static_init_DmsgText_Clear_stub_10076780.h"
#include "DmsgText_Clear_on_static_object_10076790.h"
#include "atexit_with_file_buffer_release_data_on_static_object_100767a0.h"

void static_init_DmsgText_Clear_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (DmsgText_Clear_on_static_object((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) atexit_with_file_buffer_release_data_on_static_object((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_DmsgText_Clear_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_DmsgText_Clear_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
