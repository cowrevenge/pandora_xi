/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100179e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_do__snprintf_a_100179e0.h"
#include "Shader_do__snprintf_a_shared_step_10018f80.h"
#include "Shader_do__snprintf_shared_step_10019030.h"
#include "Shader_do__snprintf_shared_step_a_10019000.h"
#include "free_snprintf_10313507_10313507.h"
#include "registry_save_pad_config_shared_step_10018fc0.h"

uint32_t Shader_do__snprintf_a(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 344;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_118;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_ebx));
    if ((int32_t)xi_ld32(self + (20)) <= 0)
    {
        eax = xi_ld32(self + (20));
        goto L_10017ae8;
    }
    eax = xi_ld32(self + (20));
    loc_118 = (xi_ld32(pnx_sp0 + (-280)) & 0xffffffu) | 0x1000000u;
    if ((int32_t)eax > 2) goto L_10017ae8;
    if ((XI_GLOBAL(uint32_t, 0x103507dcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103507dcu));
        goto L_10017ae8;
    }
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_edi));
    edx = in_edx;
    ebp = 0x103507dcu;
L_10017a18: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x10350958u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-316), xi_ld32(pnx_sp0 + (-288)));
    free_snprintf_10313507((uint32_t)(uintptr_t)(pnx_sp0 + (-276)), 5u, 0x10350958u, t1, in_edi, in_esi);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-4)) == 0u) goto L_10017a91;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
    edx = t2;
    if (eax != 1u) goto L_10017acb;
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x104u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-296)));
    t3 = (uint32_t)(uintptr_t)(registry_save_pad_config_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), &pnx_callee_eax));
    t4 = machine_edx;
    if ((uint8_t)t3 != 1u)
    {
        edx = t4;
        goto L_10017a7f;
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    edi = t5;
    ecx = 0x41u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = 0x104u;
L_10017acb: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (12)) != 0u)
    {
        ebp = ebp + 0xcu;
        goto L_10017a18;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    *out_ebx = xi_ld32(pnx_sp0 + (-284));
    *out_esi = xi_ld32(pnx_sp0 + (-292));
    *out_edi = xi_ld32(pnx_sp0 + (-296));
    *out_ebp = xi_ld32(pnx_sp0 + (-288));
    return (eax & 0xffffff00u) | loc_118 >> 0x18u;
L_10017a7f: ;
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));
    t6 = (uint32_t)(uintptr_t)(Shader_do__snprintf_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), xi_ld32(XI_PTR(unsigned char *, ebp) + (0)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), edx, edx, &pnx_callee_eax, &pnx_callee_edx));
    t7 = machine_edx;
    eax = t6;
    edx = t7;
L_10017ac3: ;
    if ((uint8_t)eax == 0u)
    {
        loc_118 = (xi_ld32(pnx_sp0 + (-280)) & 0xffffffu) | (uint8_t)eax << 0x18u;
    }
    goto L_10017acb;
L_10017a91: ;
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));
    t8 = (uint32_t)(uintptr_t)(Shader_do__snprintf_a_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), &pnx_callee_eax));
    if ((uint8_t)t8 != 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        goto L_10017ab4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t9 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t9));
    edx = t9;
    goto L_10017acb;
L_10017ab4: ;
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));
    t11 = (uint32_t)(uintptr_t)(Shader_do__snprintf_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), t10, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), &pnx_callee_eax));
    t12 = machine_edx;
    eax = t11;
    edx = t12;
    goto L_10017ac3;
L_10017ae8: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
