/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbcb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameEnd_inner_step_100dbcb0.h"

uint32_t ntGameEnd_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10492db4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
        goto L_100dbcbc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
    return eax & 0xffffff00u;
L_100dbcbc: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (12001), (uint8_t)(3u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u))) + (12000)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u))) + (12000)));
        edx = in_edx;
        ebx = (XI_GLOBAL(uint32_t, 0x10329104u));
        esi = 0u;
        edi = (XI_GLOBAL(uint32_t, 0x103291c8u));
L_100dbce3: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u));
        *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1), 0x1388u);
        t3 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x10492db4u))));
        *out_edx = t3;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10492db4u))), (uint32_t)(uintptr_t)(t3));
        t4 = (*out_edx);
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u))) + (12000)))
        {
            eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
            ecx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10492db4u))) + (12000));
            edx = t4;
            esi = esi + 1u;
            goto L_100dbce3;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10492db4u));
    }
    XI_GLOBAL(uint32_t, 0x10492db4u) = (uint32_t)(0u);
;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
