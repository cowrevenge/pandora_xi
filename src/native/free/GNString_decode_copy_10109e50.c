/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_decode_copy_10109e50.h"
#include "GNString_Decorder_10109ca0.h"
#include "GNString__copyData_101092c0.h"

uint32_t GNString_decode_copy(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = in_edx;
        goto L_10109e76;
    }
    eax = xi_ld32(self + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_10109ece;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (eax == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (2)) <= 1u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            GNString__copyData((unsigned char *)(uintptr_t)(uintptr_t)(self), ecx, 0u, ecx, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t1 = machine_edx;
            edx = t1;
        }
    }
L_10109e76: ;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10109e84;
    }
    eax = xi_ld32(self + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_10109ece;
L_10109e84: ;
    if (arg1 == 0u) goto L_10109ead;
    if (eax == 0u) goto L_10109e9f;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(arg1))(t2);
    return (uint32_t)(uintptr_t)(self);
L_10109e9f: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(arg1))(0u);
    return (uint32_t)(uintptr_t)(self);
L_10109ead: ;
    if (eax == 0u) goto L_10109ec3;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (GNString_Decorder(XI_CAST(unsigned char *, arg1), t3, t3, 0u, arg1, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return (uint32_t)(uintptr_t)(self);
L_10109ec3: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (GNString_Decorder(XI_CAST(unsigned char *, arg1), 0u, 0u, 0u, arg1, edx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
L_10109ece: ;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
