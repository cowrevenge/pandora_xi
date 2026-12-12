/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_ctor_10264bd0.h"
#include "CUnknown_ctor_102659d0.h"

uint32_t CBaseAllocator_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10264c27u: ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10264c27;
    case 0x10264c3eu: self = XI_CAST(unsigned char *, in_eax); ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10264c3e;
    case 0x10264c4du: ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10264c4d;
    case 0x10264c4fu: self = XI_CAST(unsigned char *, in_eax); ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10264c4f;
    default: break;
    }
E_10264bd0:
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((CUnknown_ctor((uint32_t)(uintptr_t)(self), arg1, arg2, 0u, 0u, in_edx, &pnx_callee_eax), 0u));
    t2 = in_ecx;
    *out_ecx = t2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329184u)))((uint32_t)(uintptr_t)(self + 0x10u));   /* kernel32.dll!InitializeCriticalSection */
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (92), (uint32_t)(arg5));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (72), (uint32_t)(0u));
    xi_st32(self + (76), (uint32_t)(0u));
    xi_st32(self + (80), (uint32_t)(0u));
    xi_st32(self + (84), (uint32_t)(0u));
    xi_st32(self + (88), (uint32_t)(0u));
    if (arg4 == 0u) goto L_10264c4d;
    ecx = t3;
    edx = t4;
E_10264c27:
    *out_eax = arg4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d0u)))(0u, 0u, 0x7fffffffu, 0u);   /* kernel32.dll!CreateSemaphoreA */
    xi_st32(self + (48), (uint32_t)(t5));
    if (t5 != 0u) goto L_10264c4f;
E_10264c3e:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0x8007000eu));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_10264c4d: ;
E_10264c4d:
L_10264c4f: ;
E_10264c4f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
