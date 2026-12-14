/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneEnd_100f9db0.h"
#include "gcZoneDelete_100f9df0.h"
#include "gcZoneEnd_touch_globals_helper_100f9da0.h"

uint32_t gcZoneEnd(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    if ((XI_GLOBAL(uint32_t, 0x104dfd94u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        goto L_100f9dbc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    return eax & 0xffffff00u;
L_100f9dbc: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (265792)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (265792));
        edx = in_edx;
        goto L_100f9de3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (265792));
    edx = in_edx;
    esi = 0u;
L_100f9dc9: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    gcZoneDelete(t1, in_eax, ecx, in_eax, ecx, &pnx_callee_eax, &pnx_callee_ecx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (265792)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        ecx = t2;
        edx = t3;
        esi = esi + 1u;
        goto L_100f9dc9;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    ecx = t2;
    edx = t3;
L_100f9de3: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (gcZoneEnd_touch_globals_helper(&pnx_callee_eax), 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
