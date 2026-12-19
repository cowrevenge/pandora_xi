/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009780_10009780.h"

void KO_MapLocation_fn_10009780(struct KO_MapLocation *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) == 0u) goto L_100097b3;
    t1 = arg_0x4;
    t2 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_eax = t2;
    *out_edx = (uint8_t)t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (48))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint8_t)t1));
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_100097e5;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    ((void)pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329380u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx))); return;
L_100097b3: ;
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 3u)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x10456a7cu)) & 0xffffff00u) | arg_0x4;
        goto L_100097d3;
    }
    eax = ((XI_GLOBAL(uint32_t, 0x10456a7cu)) & 0xffffff00u) | arg_0x4;
    if ((uint8_t)eax != 0u)
    {
        edx = in_edx;
        goto L_100097e5;
    }
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void)pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329380u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
L_100097d3: ;
    if ((uint8_t)eax == 0u)
    {
        edx = in_edx;
        goto L_100097e5;
    }
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void)pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329380u))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
L_100097e5: ;
    *out_edx = edx;
    return;
}
