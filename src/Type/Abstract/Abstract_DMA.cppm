module;

export module Type.Abstract_DMA;

namespace Abstract {
    export class Abstract_DMA {
    public:
        virtual ~Abstract_DMA() = default;

        virtual void initialize() = 0;

    };
} // Abstract
