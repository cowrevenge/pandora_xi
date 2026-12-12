/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bf550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SubmitPath3F4Kind1_101bf550.h"

uint32_t TextInputFiles_SubmitPath3F4Kind1(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char pnx_frame[644];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 604;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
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
    xi_st32(pnx_sp0 + (-576), xi_ld32(pnx_sp0 + (-560)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101c3de0u)(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)));
    if ((int32_t)t1 >= 0) goto L_101bf5cf;
    eax = t1;
    return 0xffffffffu;
L_101bf5cf: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544))));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (560), xi_ld32(pnx_sp0 + (-560)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c3e90u)((uint32_t)(uintptr_t)(pnx_sp0 + (-544)), 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-260)));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg3));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1019f960u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-552)));
    return t2;
    return eax;
}
