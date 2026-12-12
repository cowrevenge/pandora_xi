/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c58c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_free_request_101c58c0.h"
#include "operator_delete_10311bf0.h"

void XiFileManager_XiFileManager_free_request(struct XiFileManager *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 != 0xffffffffu) goto L_101c58d7;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = operator_delete(arg1, in_eax);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_101c58d7: ;
    if (arg3 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        esi = arg1;
        edi = arg3;
        ecx = arg2 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = arg2 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = arg2;
    }
    XI_GLOBAL(uint32_t, 0x10662dc8u) = (uint32_t)(arg2);
;
    *out_edx = edx;
    return;
}
