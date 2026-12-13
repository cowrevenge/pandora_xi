/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d94a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_do_xiGetTickCount_100d94a0.h"
#include "xiGetTickCount_100d95d0.h"

uint32_t ntGameInit_do_xiGetTickCount(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x1048fdf8u)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1048fdf8u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
        t1 = xiGetTickCount(0u, XI_CAST(unsigned char *, arg1), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), ebp, ebx, arg1, edi, edx, esi, ebp, ebx, edi, edx, esi, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t2 = machine_edx;
        if (t1 == 1u)
        {
            edx = t2;
            esi = ecx;
        }
        else
        {
            edx = t2;
            esi = ecx;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            loc_8 = 0u;
        }
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        ebx = in_ebx;
        edi = esi + 0x19cu;
        loc_4 = 0u;
L_100d94e6: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (-32)) == 0u)
        {
            eax = 0u;
            goto L_100d9538;
        }
        ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (-32));
        ecx = arg1;
        esi = edi - 0xc4u;
L_100d94f9: ;
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_100d951d;
        }
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        if ((uint8_t)edx == 0u) goto L_100d9519;
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            goto L_100d951d;
        }
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        if ((uint8_t)edx != 0u)
        {
            ecx = ecx + 2u;
            esi = esi + 2u;
            goto L_100d94f9;
        }
L_100d9519: ;
        ecx = 0u;
L_100d9522: ;
        if (ecx == 0u) goto L_100d9532;
        if (loc_8 == 0u)
        {
            eax = 0u;
            goto L_100d9538;
        }
        ecx = loc_8;
        if (ecx != ebp)
        {
            eax = 0u;
            goto L_100d9538;
        }
L_100d9532: ;
        if (edi != 0u)
        {
            eax = edi;
            goto L_100d954c;
        }
        eax = edi;
L_100d9538: ;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4 + 1u));
        if ((int32_t)(loc_4 + 1u) < 64)
        {
            edi = edi + 0xd4u;
            loc_4 = loc_4 + 1u;
            goto L_100d94e6;
        }
    }
L_100d954c: ;
    *out_edx = edx;
    return eax;
L_100d951d: ;
    ecx = -cf + 1u - cf;
    goto L_100d9522;
    return eax;
}
