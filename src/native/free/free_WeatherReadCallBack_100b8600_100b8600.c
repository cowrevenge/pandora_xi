/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_WeatherReadCallBack_100b8600_100b8600.h"
#include "operator_delete_10311bf0.h"

void free_WeatherReadCallBack_100b8600(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg2 >= 0) goto L_100b861d;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = operator_delete(arg1, in_eax);
    t2 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0xffu));
    *out_edx = t2;
    return;
L_100b861d: ;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(1u));
    XI_GLOBAL(uint32_t, 0x10487e8cu) = (uint32_t)(arg1);
;
    *out_edx = arg3;
    return;
}
