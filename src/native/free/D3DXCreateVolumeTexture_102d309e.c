/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d309e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXCreateVolumeTexture_102d309e.h"
#include "D3DXCheckVolumeTextureRequirements_102d2fb0.h"

uint32_t D3DXCreateVolumeTexture(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (arg1 == 0u) goto L_102d30af;
    if (arg9 != 0u) goto L_102d30b6;
L_102d30af: ;
    eax = 0x8876086cu;
    edx = in_edx;
    edi = in_edi;
    loc_4 = in_ebp;
    loc_8 = in_esi;
L_102d3106: ;
    *out_esi = loc_8;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102d30b6: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (arg6 != 0xffffffffu)
    {
        edi = arg6;
    }
    else
    {
        edi = 0u;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-12)));
    t1 = (D3DXCheckVolumeTextureRequirements(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20)), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28)), arg8, eax, 0u, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg7));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (84))), 0x10u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg8), (uint32_t)(uintptr_t)(arg9));
        t6 = (*out_edx);
        if ((int32_t)t5 < 0)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            edx = t6;
            eax = 0u;
        }
    }
    edi = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_102d3106;
    return eax;
}
