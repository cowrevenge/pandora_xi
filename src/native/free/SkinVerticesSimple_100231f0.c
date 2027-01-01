/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100231f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkinVerticesSimple_100231f0.h"
#include "vec3_add_inplace_10026f20.h"

void SkinVerticesSimple(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = (XI_GLOBAL(uint32_t, 0x10456e40u)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) * 0x3cu;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))) <= 0)
    {
        loc_4 = t1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456e40u));
        edx = t1;
        loc_4 = t1;
        eax = arg1;
        ebx = 0u;
        edi = ecx + 0x18u;
L_10023222: ;
        *out_eax = eax;
        *out_ecx = edi - 0xcu;
        *out_edx = edx;
        t2 = vec3_add_inplace(XI_CAST(uint32_t *, edi - 0xcu), XI_CAST(uint32_t *, arg1 + 0x34u));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        vec3_add_inplace(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, arg1 + 0x34u));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)))))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u))));
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
            ebx = ebx + 1u;
            edi = edi + 0x3cu;
            goto L_10023222;
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)) + 2u)) != 0u)
    {
        eax = loc_4;
        edx = arg1;
        ebp = 0u;
        edi = loc_4 + 0x18u;
L_1002325f: ;
        *out_eax = eax;
        *out_ecx = edi - 0xcu;
        *out_edx = edx;
        t5 = vec3_add_inplace(XI_CAST(uint32_t *, edi - 0xcu), XI_CAST(uint32_t *, arg1 + 0x34u));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        vec3_add_inplace(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, arg1 + 0x34u));
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)) + 2u)))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u)) + 2u));
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
            ebp = ebp + 1u;
            edi = edi + 0x3cu;
            goto L_1002325f;
        }
    }
    return;
}
