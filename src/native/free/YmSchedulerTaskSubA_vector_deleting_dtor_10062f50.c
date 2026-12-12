/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTaskSubA_vector_deleting_dtor_10062f50.h"

uint32_t YmSchedulerTaskSubA_vector_deleting_dtor(unsigned char *self, uint32_t arg, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t esi = 0u;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    uint8_t bl = (uint8_t)arg;

    if (bl & 2) {
        uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        uint32_t ebp = esi - 4u;
        uint32_t ecx = eax;
        ecx = (ecx << 5) + eax;       /* shl ecx,5; add ecx,eax */
        eax = eax - 1u;                /* dec eax */
        esi = esi + ecx * 4u;          /* lea esi,[esi+ecx*4] */

        if ((int32_t)eax >= 0) {       /* js -> skip loop if eax < 0 */
            uint32_t edi = eax + 1u;   /* lea edi,[eax+1] */
            do {
                esi = esi - 0x84u;     /* sub esi,0x84 */
                *out_ecx = esi;          /* mov ecx,esi before call */
                ((uint32_t (*)(void))(uintptr_t)0x100611e0u)();
                edi = edi - 1u;        /* dec edi */
            } while (edi != 0);        /* jne */
        }

        if (bl & 1) {
            ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8e0u)(ebp);
        }

        *out_edx = in_edx; /* edx untouched by this path beyond what calls leave */
        return ebp;      /* mov eax,ebp */
    } else {
        *out_ecx = esi;    /* mov ecx,esi before call */
        ((uint32_t (*)(void))(uintptr_t)0x100611e0u)();

        if (bl & 1) {
            ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)(esi);
        }

        return esi;      /* mov eax,esi */
    }
    return eax;
}
