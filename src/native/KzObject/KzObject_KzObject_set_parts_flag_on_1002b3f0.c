/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_set_parts_flag_on_1002b3f0.h"
#include "KzOSM_KzOSM_read_members_10029d20.h"
#include "KzObject_GetOsmResFile_10029e70.h"

uint32_t KzObject_KzObject_set_parts_flag_on(struct KzObject *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (KzObject_GetOsmResFile((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        edx = t2;
        goto L_1002b420;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    if ((int32_t)arg1 <= 0)
    {
        edx = 0u;
        goto L_1002b415;
    }
    edx = 0u;
L_1002b406: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u) goto L_1002b420;
    eax = ecx + 4u;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    if ((int32_t)(edx + 1u) < (int32_t)arg1)
    {
        edx = edx + 1u;
        goto L_1002b406;
    }
    edx = edx + 1u;
L_1002b415: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (KzOSM_KzOSM_read_members(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
L_1002b420: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
