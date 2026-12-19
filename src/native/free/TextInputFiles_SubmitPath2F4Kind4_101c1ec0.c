/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c1ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SubmitPath2F4Kind4_101c1ec0.h"

uint32_t TextInputFiles_SubmitPath2F4Kind4(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    unsigned char pnx_frame[644];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 604;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-576), xi_ld32(pnx_sp0 + (-560)));
    t1 = pnx_gcall(0x101c3db0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    t2 = in_edx;
    if ((int32_t)t1 >= 0) goto L_101c1f3f;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return 0xffffffffu;
L_101c1f3f: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(4u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (560), xi_ld32(pnx_sp0 + (-560)));
    pnx_gcall(0x101c3e90u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-544))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-260))));
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));
    *out_edx = t3;
    t4 = pnx_gcall(0x1019f960u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));
    t5 = in_edx;
    *out_edx = t5;
    return t4;
    return eax;
}
