/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100853d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_ActorGetResourceCount_100853d0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uint32_t XiActor_ActorGetResourceCount(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (480))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
    t1 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        edx = t1;
        edi = 0u;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t1;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edi = 0u;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t2 = (YmResourceFile_FindResourceUnder(ecx, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), arg1, 0u), 0u);
            t3 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
            {
                edx = t3;
                edi = 0u;
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
                edx = t3;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
                {
                    edi = 0u;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    goto L_10085440;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                edi = 0u;
L_10085412: ;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
                {
                    edi = edi + 1u;
                    eax = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                    edi = edi + 1u;
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                }
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                *out_edx = xi_ld32(pnx_sp0 + (-8));
                t4 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t5 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), eax, arg1, 0u), 0u);
                t6 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t5) + (0)) == 0u)
                {
                    edx = t6;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    goto L_10085440;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
                edx = t6;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    goto L_10085412;
                }
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
        }
    }
L_10085440: ;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return edi;
    return eax;
}
