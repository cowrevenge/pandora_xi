/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_UpdatePendingRead_10154860.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_IndexOf_wrapper_shared_step_10154840.h"

void TargetMenu_UpdatePendingRead(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    if (xi_ld32(self + (120)) == 1u) goto L_10154879;
    eax = xi_ld32(self + (120)) - 1u;
    if (eax != 1u) goto L_101548bd;
    eax = xi_ld32(self + (136));
    edx = in_edx;
    zf = xi_ld32(self + (136)) == 0u;
L_101548a8: ;
    if (zf)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        (TargetMenu_IndexOf_wrapper_shared_step((uint32_t)(uintptr_t)(self), eax, edx), 0u);
        xi_st32(self + (120), (uint32_t)(0u));
    }
L_101548b4: ;
    xi_st32(self + (136), (uint32_t)(0u));
    return;
L_10154879: ;
    if (xi_ld32(self + (136)) != 0u) goto L_101548b4;
    t1 = xi_ld32(self + (132));
    t2 = xi_ld32(self + (124));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t3 = Scene_GetTableValue(0x3fu, in_edx, in_edx, &pnx_callee_edx);
    t4 = machine_edx;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t5 = pnx_gcall(0x101c4a10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t6 = machine_edx;
    eax = t5;
    edx = t6;
    zf = (uint8_t)t5 == 0u;
    goto L_101548a8;
L_101548bd: ;
    xi_st32(self + (136), (uint32_t)(0u));
    return;
}
