/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_EditHead_1020c060.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "fn_10312031_10312031.h"

uint32_t YkWndSearchMain_EditHead(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (88)) != 3u) goto L_1020c06f;
    return in_eax & 0xffffff00u;
L_1020c06f: ;
    xi_st8(XI_PTR(unsigned char *, arg2) + (4), (uint8_t)(0u));
    t1 = xi_ld32(self + (2300));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x20u, t1, 0x80808080u, in_edx, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    t4 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 4u, 1u, arg2 + 4u, 0x60808080u, t3, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(arg2));
    if (xi_ld32(self + (88)) == 1u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = xi_ld32(self + (88));
        goto L_1020c0b8;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = xi_ld32(self + (88));
    if (ebx != 2u) goto L_1020c0c7;
L_1020c0b8: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x13u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t7));
    eax = t7;
    ecx = t8;
    edx = t9;
L_1020c0c7: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x27u);
    t11 = in_ecx;
    t12 = machine_edx;
    *out_ebx = ebx;
    *out_edx = t12;
    t13 = fn_10312031(0u, XI_CAST(unsigned char *, arg2 + 4u), 0x1034f7e0u, t10, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t14 = machine_edx;
    *out_ebx = in_ebx;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
    return eax;
}
