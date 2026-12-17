/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f51a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_Create_102f51a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXText_Initialize_102f4b4c.h"
#include "CD3DXText_ctor_102f47c8.h"
#include "CD3DXText_scalar_deleting_dtor_102f490f.h"

uint32_t CD3DXText_Create(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    eax = (XI_GLOBAL(uint32_t, 0x109b2640u));
L_102f51b7: ;
    if (eax != 0u) goto L_102f51ac;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = Allocator_Generic(0xb0u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t3 = (CD3DXText_ctor(eax), 0u);
        t4 = machine_edx;
        edx = t4;
        esi = t3;
    }
    if (esi != 0u)
    {
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = CD3DXText_Initialize(0u, XI_CAST(unsigned char *, esi), arg1, in_df, eax, in_ebp, in_ebx, esi, edi, edx, esi, in_ebx, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t6 = machine_edx;
        if ((int32_t)t5 >= 0)
        {
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(esi));
            eax = 0u;
        }
        else
        {
            edx = t6;
            edi = t5;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (CD3DXText_scalar_deleting_dtor(esi, 1u, eax, 0u, 0u, esi, edi, edx, esi, &pnx_callee_eax), 0u);
            eax = edi;
        }
    }
    else
    {
        eax = 0x8007000eu;
    }
    return eax;
L_102f51ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == arg1) goto L_102f51d6;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (172));
    goto L_102f51b7;
L_102f51d6: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    return 0u;
    return eax;
}
