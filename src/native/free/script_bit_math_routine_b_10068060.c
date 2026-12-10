/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_bit_math_routine_b_10068060.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"

uint32_t script_bit_math_routine_b(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)xi_ld32(self + (1536)) <= 0)
    {
        eax = xi_ld32(self + (1536));
        edx = in_edx;
        goto L_100680ba;
    }
    edx = in_edx;
    edi = 0u;
L_10068076: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)(self), edi, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    eax = t1;
    ecx = t2;
    edx = arg1;
    esi = t1;
L_10068082: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, edx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100680a6;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    if ((uint8_t)eax == 0u) goto L_100680a2;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, edx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_100680a6;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    if ((uint8_t)eax != 0u)
    {
        edx = edx + 2u;
        esi = esi + 2u;
        goto L_10068082;
    }
    edx = edx + 2u;
L_100680a2: ;
    eax = 0u;
L_100680ab: ;
    if (eax == 0u) goto L_100680c4;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (1536)))
    {
        edi = edi + 1u;
        goto L_10068076;
    }
    eax = xi_ld32(self + (1536));
L_100680ba: ;
    *out_edx = edx;
    return 0xffffffffu;
L_100680a6: ;
    eax = -cf + 1u - cf;
    goto L_100680ab;
L_100680c4: ;
    *out_edx = edx;
    return edi;
    return eax;
}
