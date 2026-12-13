/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_a_10259280.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

void XiAtelMess_MesDecode_step_ctor_a_step_Append_a(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x14u, in_edi, in_esi);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033ceb4u));
        esi = eax;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)((DmsgText_Append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, &pnx_callee_edx), 0u));
    t4 = machine_edx;
    if (xi_ld32(self + (0)) != 1u)
    {
        eax = t3;
        edx = t4;
        goto L_102592fe;
    }
    edx = t4;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10259304;
    }
    eax = xi_ld32(self + (4));
L_102592ce: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 2u) goto L_102592db;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if (ecx != 3u) goto L_102592e2;
L_102592db: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0u) goto L_102592f2;
L_102592e2: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_102592ce;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_IsEmpty((uint32_t *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)); return;
    return;
L_102592f2: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_IsEmpty((uint32_t *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)); return;
    return;
L_102592fe: ;
    xi_st32(self + (0), (uint32_t)(1u));
L_10259304: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_IsEmpty((uint32_t *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)); return;
    return;
}
