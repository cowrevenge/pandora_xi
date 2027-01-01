/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_GetFlagByte14_1026f490.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_SetByte14_10285800.h"

void Mdl_do_GetFlagByte14(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = in_ecx;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xbcu)) == 0u) goto L_1026f4ef;
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xbcu));
    edx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    esi = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
    *out_eax = eax;
    reg_ecx = in_ecx;
    reg_edx = edx;
    { pnx_callee_eax = (*out_eax); t1 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, eax), &pnx_callee_eax), pnx_callee_eax); }
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint8_t)eax != 0u) goto L_1026f4ef;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0xbcu));
    reg_edx = edx;
    t5 = SqDebug_SetByte14(t4, 0xffu, &reg_ecx);
    t6 = reg_edx;
    eax = t5;
    edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, esi + 0xbcu));
    *out_eax = eax;
    reg_ecx = t7;
    SqDebug_InvokeCallback18(XI_CAST(unsigned char *, reg_ecx), (*out_eax), reg_ecx); t8 = 0u;
    t9 = reg_ecx;
    eax = t8;
    ecx = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0xbcu));
    SqDebug_SetByte14(t10, 0u, &reg_ecx);
    reg_esi = in_esi;
    { *out_eax = 1u; return; }
L_1026f4ef: ;
    reg_esi = in_esi;
    { *out_eax = 0u; return; }
}
