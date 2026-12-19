/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_COMLINK_MAKE_1007d110.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "TextCommand_ParseNumber_10079a00.h"
#include "gcGroupComlinkMakeSet_100e96f0.h"

uint32_t cmdf_COM_COMLINK_MAKE(uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (192)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578484u));
        goto L_1007d131;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x11u, eax, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    edx = t1;
L_1007d12c: ;
    *out_edx = edx;
    return arg3;
L_1007d131: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = TextCommand_ParseNumber(XI_CAST(unsigned char *, t3), t2, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = ((t5 & 0xffffff00u) | (uint8_t)((t4 == 0xffffffffu) - 1u)) & t4;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = gcGroupComlinkMakeSet(XI_CAST(unsigned char *, 1u), t7, t7, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if ((uint8_t)t8 == 1u)
    {
        edx = t9;
        goto L_1007d12c;
    }
    edx = t9;
    *out_edx = edx;
    return -arg3;
    return eax;
}
