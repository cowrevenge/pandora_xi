/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_create_ffxi_key_wrapper_wrapper_inner_step_10017590.h"
#include "Shader_do__snprintf_a_shared_step_10018f80.h"

uint32_t registry_create_ffxi_key_wrapper_wrapper_inner_step(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edi = in_edi;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x10350770u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10350770u));
            edi = in_edi;
        }
        else
        {
            xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
            edx = in_edx;
            esi = 0x10350770u;
L_100175ab: ;
            t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(Shader_do__snprintf_a_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), t1, &pnx_callee_eax));
            t3 = machine_edx;
            if ((uint8_t)t2 != 1u)
            {
                edx = t3;
            }
            else
            {
                t4 = xi_ld32(pnx_sp0 + (-4));
                t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)(t4));
                edx = t5;
            }
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
            {
                esi = esi + 8u;
                goto L_100175ab;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            edi = xi_ld32(pnx_sp0 + (-12));
        }
    }
    *out_edi = edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
