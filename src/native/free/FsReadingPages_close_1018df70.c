/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018df70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsReadingPages_close_1018df70.h"
#include "FsReadingPages_wraps_ntGameTimeGet_10103a30.h"

struct x_menu_conf1 *FsReadingPages_close(struct o_1018df70_0 *self, uint32_t arg1, uint32_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)arg1) < 0)
    {
        goto L_1018dfba;
    }
    if (self->f_4 == 0u)
    {
        goto L_1018dfba;
    }
    eax = self->f_4;
    if (((int32_t)arg1) >= 64)
    {
        goto L_1018dfba;
    }
    if (((int32_t)arg1) < ((int32_t)eax))
    {
        esi = arg1;
    }
    else
    {
        esi = eax - 1u;
    }
    if (((uint8_t)arg2) == 0u)
    {
        goto L_1018dfae;
    }
    t1 = *(uintptr_t *)((unsigned char *)self + 24 + ((int32_t)esi) * XI_BY(20, 24));
    {
        pnx_callee_eax = reg_eax;
        t2 = ((XI_AT(-16) FsReadingPages_wraps_ntGameTimeGet(t1, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    if (t2 > 0x278d00u)
    {
        goto L_1018dfba;
    }
L_1018dfae:;
    return (struct x_menu_conf1 *)(((unsigned char *)self + 8 + ((int32_t)esi) * XI_BY(20, 24)));
L_1018dfba:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsReadingPages_close(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) FsReadingPages_close((struct o_1018df70_0 *)(uintptr_t)(a0), (a1), (a2))))
