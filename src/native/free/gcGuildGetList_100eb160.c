/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGuildGetList_100eb160.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

uint32_t gcGuildGetList(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = gcGuildGetList_shared_step(arg1, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100eb177;
    }
    edx = t2;
    *out_edx = edx;
    return 2u;
L_100eb177: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 1u) goto L_100eb182;
    *out_edx = edx;
    return 2u;
L_100eb182: ;
    if ((uint8_t)arg2 < xi_ld8(XI_PTR(unsigned char *, eax) + (1))) goto L_100eb193;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    *out_edx = edx;
    return 1u;
L_100eb193: ;
    t3 = eax + (uint8_t)arg2 * 8u + 4u;
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(1u));
    *out_edx = arg3;
    return 0u;
    return eax;
}
