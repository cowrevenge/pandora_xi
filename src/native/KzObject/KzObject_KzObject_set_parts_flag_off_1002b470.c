/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_KzObject_set_parts_flag_off_1002b470.h"
#include "KzObject_GetOsmResFile_10029e70.h"

uint32_t KzObject_KzObject_set_parts_flag_off(struct KzObject *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (KzObject_GetOsmResFile((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1002b4a3;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    if ((int32_t)arg1 <= 0)
    {
        edx = 0u;
        goto L_1002b495;
    }
    edx = 0u;
L_1002b486: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
    {
        eax = ecx + 4u;
        goto L_1002b4a3;
    }
    eax = ecx + 4u;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    if ((int32_t)(edx + 1u) < (int32_t)arg1)
    {
        edx = edx + 1u;
        goto L_1002b486;
    }
    edx = edx + 1u;
L_1002b495: ;
    *out_edx = edx;
    return (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12)) != 0u;
L_1002b4a3: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
