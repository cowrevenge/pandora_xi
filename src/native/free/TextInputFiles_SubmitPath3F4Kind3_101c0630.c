/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SubmitPath3F4Kind3_101c0630.h"

uint32_t TextInputFiles_SubmitPath3F4Kind3(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[640];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 600;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    if (xi_ld8(self + (1012)) != 0u)
    {
        xi_st32(pnx_sp0 + (-560), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3f4u));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_edx = 0u;
        xi_st32(pnx_sp0 + (-572), xi_ld32(pnx_sp0 + (-556)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall(0x101c3e90u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3f4u))));
        t2 = in_edx;
        if ((int32_t)t1 > 0)
        {
            edx = t2;
            xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-556)));
            pnx_gcall(0x101c3fe0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))));
        }
    }
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(arg1));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-556)));
    t3 = pnx_gcall(0x101c3de0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t4 = in_edx;
    if ((int32_t)t3 >= 0) goto L_101c06e7;
    eax = t3;
    edx = t4;
    *out_esi = xi_ld32(pnx_sp0 + (-552));
    *out_edi = xi_ld32(pnx_sp0 + (-556));
    *out_edx = edx;
    return 0xffffffffu;
L_101c06e7: ;
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-556)));
    pnx_gcall(0x101c3e90u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-540))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg2));
    *out_edx = arg4;
    t5 = pnx_gcall(0x101c3fb0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg4));
    t6 = in_edx;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))));
    *out_edx = t6;
    t7 = pnx_gcall(0x1019f960u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-548))));
    t8 = in_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-552));
    *out_edi = xi_ld32(pnx_sp0 + (-556));
    *out_edx = t8;
    return t7;
    return eax;
}
