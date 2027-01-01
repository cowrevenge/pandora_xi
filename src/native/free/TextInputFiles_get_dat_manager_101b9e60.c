/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9e60 */
#define XI_TYPED
#include "TextInputFiles_get_dat_manager_101b9e60.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_Construct_101ba180.h"

struct o_101b9e60_t3 *TextInputFiles_get_dat_manager(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    struct o_101b9e60_t3 *eax;
    uint32_t edx;
    struct o_101b9e60_t3 *t1;
    uint32_t t2;
    struct o_101b9e60_t3 *t3;
    if (g_10662db4 != 0)
    {
        goto L_101b9e8c;
    }
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_101b9e60_t3 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_101b9e84;
    }
    eax = t1;
    edx = t2;
    *out_eax = (uintptr_t)eax;
    t3 = ((struct o_101b9e60_t3 *)TextInputFiles_Construct((struct o_101ba180_0 *)eax));
    g_10662db4 = (uintptr_t)t3;
    return t3;
L_101b9e84:;
    g_10662db4 = 0u;
    return 0;
L_101b9e8c:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_get_dat_manager(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) TextInputFiles_get_dat_manager((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
