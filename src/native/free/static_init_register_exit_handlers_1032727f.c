/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032727f */
#define XI_TYPED
#include "static_init_register_exit_handlers_1032727f.h"
#include "static_init_register_dmsg_cleanup_103272a9.h"
#include "static_init_register_string_cleanup_103272b5.h"

void static_init_register_exit_handlers(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t ecx = (uint32_t)(*out_ecx);
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (!(g_109b2a6c.f_0_1 & 1u))
    {
        g_109b2a6c.f_0_1 = (uint8_t)(g_109b2a6c.f_0_1 | 1u);
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) static_init_register_dmsg_cleanup(ecx, eax, out_edx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (g_109f9668 & 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        g_109f9668 = (uint8_t)(g_109f9668 | 1u);
    }
    *out_edx = edx;
    (XI_AT(0) static_init_register_string_cleanup(ecx, eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_register_exit_handlers(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) static_init_register_exit_handlers((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
